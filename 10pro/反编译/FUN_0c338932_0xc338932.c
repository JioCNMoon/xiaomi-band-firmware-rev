// FUN_0c338932 @ 0xc338932  (thumb)

undefined4 FUN_0c338932(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  
  iVar1 = iRam20106e3c;
  iVar5 = 0x55;
  *(uint *)(iRam20106e3c + 0x44) = param_3;
  while( true ) {
    iVar1 = (**(code **)(iVar1 + 0x94))(param_3 & 0xff,0x80);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6527c,0x2cd06220);
      return 0xffffffff;
    }
    piVar4 = *(int **)(iRam20106e3c + 0x40);
    if (piVar4 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb65298,0x2cd061fc);
    }
    else {
      iVar1 = 0;
      if (param_3 == 0xfe) {
        uVar6 = 0x6c;
      }
      else {
        uVar6 = 0x80;
      }
      uVar3 = 0;
      piVar2 = piVar4;
      do {
        uVar3 = uVar3 + 4;
        iVar1 = iVar1 + *piVar2;
        piVar2 = piVar2 + 1;
      } while (uVar3 < uVar6);
      iVar5 = iVar5 + iVar1;
    }
    iVar1 = iRam20106e3c;
    if (param_3 == 0xfe) break;
    param_3 = param_3 + 1;
  }
  if (piVar4[0x1b] == iVar5) {
    iVar5 = piVar4[0x17] + piVar4[0x18] + piVar4[0x19] + piVar4[0x1a];
    if (iVar5 != piVar4[0x1f]) {
      FUN_0c130d20(3,0x2cb652e4,0x2cd06220,iVar5,piVar4[0x1f]);
      return 0xffffffff;
    }
    *(undefined1 *)(iRam20106e3c + 0x38) = 1;
    *(int *)(iVar1 + 0x44) = piVar4[0x1b];
    *(uint *)(iVar1 + 0x50) = (uint)piVar4[0x19] >> 0x10;
    *(int *)(iVar1 + 0x48) = piVar4[0x1a];
    *(uint *)(iVar1 + 0x4c) = piVar4[0x19] & 0xffff;
    FUN_0c130d20(7,0x2cb65314,0x2cd06220);
    FUN_0c130d20(7,0x2cb65330,0x2cd06220,*(undefined4 *)(iRam20106e3c + 0x44));
    FUN_0c130d20(7,0x2cb65354,0x2cd06220,*(undefined4 *)(iRam20106e3c + 0x48));
    FUN_0c130d20(7,0x2cb65378,0x2cd06220,*(undefined4 *)(iRam20106e3c + 0x4c));
    FUN_0c130d20(7,0x2cb653a0,0x2cd06220,*(undefined4 *)(iRam20106e3c + 0x50));
    return 0;
  }
  FUN_0c130d20(3,0x2cb652b4,0x2cd06220,iVar5,piVar4[0x1b]);
  return 0xffffffff;
}


