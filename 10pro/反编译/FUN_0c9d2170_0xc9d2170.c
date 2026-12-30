// FUN_0c9d2170 @ 0xc9d2170  (thumb)

uint * FUN_0c9d2170(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uStack_20;
  int iStack_1c;
  
  puVar8 = &uStack_20;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe854);
  }
  else if ((param_3 & 0xf000000) == 0x2000000) {
    iStack_1c = 0;
    uVar5 = FUN_0c9d0de0();
    iVar4 = iStack_1c;
    if (((int)uVar5 < 1) || (iStack_1c == 0)) {
      FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe854,puVar8);
    }
    else {
      if (uVar5 < 0x14) {
        iVar6 = screen_init(0x14);
        func_0x0ca01220(iVar6,iVar4,uVar5);
        FUN_0c9d099c(iVar4);
        iStack_1c = iVar6;
      }
      iVar4 = iStack_1c;
      puVar7 = (uint *)normalize(0x14);
      if (puVar7 == (uint *)0x0) {
        FUN_0c130d20(3,0x2ccb3cbc,0x2cb8991c,0x2cdbe854,puVar8);
        FUN_0c9d099c(iVar4);
      }
      else {
        if (((param_3 == param_4) &&
            (uVar3 = *(ushort *)(iVar4 + 6), uVar5 = FUN_0c404d10(), uVar3 == uVar5)) &&
           (uVar3 = *(ushort *)(iVar4 + 4), uVar5 = FUN_0c404d00(), uVar3 == uVar5)) {
          FUN_0c130d20(6,0x2ccb3ce0,0x2cb8991c,0x2cdbe854);
          uVar5 = FUN_0c9d2048(iVar4);
        }
        else {
          uVar5 = FUN_0c9d2048(iVar4);
        }
        if (uVar5 != 0) {
          *puVar7 = param_3;
          puVar7[1] = uStack_20;
          *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(uVar5 + 1);
          bVar1 = *(byte *)(iVar4 + 1);
          *(undefined2 *)((int)puVar7 + 10) = 0;
          *(byte *)((int)puVar7 + 9) = *(byte *)((int)puVar7 + 9) & 0xfe | bVar1 & 1;
          *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(iVar4 + 4);
          uVar2 = *(undefined2 *)(iVar4 + 6);
          puVar7[4] = uVar5;
          *(undefined2 *)((int)puVar7 + 0xe) = uVar2;
          FUN_0c9d099c(iVar4);
          return puVar7;
        }
        FUN_0c9d099c(iVar4);
        charCodeAt(puVar7);
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe854,param_3);
  }
  return (uint *)0x0;
}


