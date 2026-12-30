// FUN_0c9d36b4 @ 0xc9d36b4  (thumb)

undefined4 FUN_0c9d36b4(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2ccb41bc,0x6b5,0);
LAB_0c9d377c:
    FUN_0c130d20(3,0x2ccb3780,0x2cb8991c,0x2cdbe64c);
  }
  else {
    uVar2 = (param_3 << 4) >> 0x1c;
    puVar4 = *(uint **)(param_2 + uVar2 * 8 + 4);
    if ((param_3 & 0xf000000) != 0x5000000) {
      FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe64c,param_3);
      return 0;
    }
    uVar2 = *(uint *)(param_2 + uVar2 * 8);
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        if (*puVar4 == param_3) break;
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 3;
      } while (uVar3 != uVar2);
      if (uVar3 < uVar2) {
        puVar1 = (uint *)FUN_0c9d0990(param_1,puVar4[1],0x14);
        if (puVar1 != (uint *)0x0) {
          iRam2014010c = FUN_0c9d0990(param_1,puVar4[1] + 0x14,*(byte *)((int)puVar1 + 3) + 1);
          if (iRam2014010c == 0) {
            FUN_0c130d20(3,0x2ccb4220,0x2cb8991c,0x2cdbe64c);
            FUN_0c4061e8(puVar1);
            return 0;
          }
          *(undefined1 *)(iRam2014010c + (uint)*(byte *)((int)puVar1 + 3)) = 0;
          uRam201400fc = *puVar4;
          uRam20140100 = puVar4[1];
          uRam20140104 = *puVar1 & 0xffffff;
          uRam20140108 = (uint)*(byte *)((int)puVar1 + 3);
          FUN_0c4061e8(puVar1);
          return 0x201400fc;
        }
        goto LAB_0c9d377c;
      }
    }
    FUN_0c130d20(3,0x2ccb36ac,0x2cb8991c,0x2cdbe64c);
  }
  return 0;
}


