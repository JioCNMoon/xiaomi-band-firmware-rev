// FUN_0c17db68 @ 0xc17db68  (thumb)

void FUN_0c17db68(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 auStack_a8 [132];
  
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2dea0,param_2);
  if (0 < param_4) {
    iVar7 = 0x10;
    do {
      iVar4 = iVar7 + -0x10;
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb2e5b4,iVar4);
      iVar1 = func_0x0c4c85b0(auStack_a8);
      iVar5 = iVar4;
      do {
        while( true ) {
          puVar6 = auStack_a8 + iVar1;
          if (iVar5 < param_4) break;
          FUN_0c130ab8(puVar6,0x2cb5104c,0x80 - iVar1);
          iVar2 = func_0x0c4c85b0(puVar6);
          iVar5 = iVar5 + 1;
          iVar1 = iVar1 + iVar2;
          if (iVar5 == iVar7) goto LAB_0c17dbfc;
        }
        FUN_0c12a8bc(puVar6,0x80 - iVar1,0x2cb24b50,*(undefined1 *)(param_3 + iVar5));
        iVar2 = func_0x0c4c85b0(puVar6);
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar5 != iVar7);
LAB_0c17dbfc:
      do {
        if (iVar4 < param_4) {
          uVar3 = (uint)*(byte *)(param_3 + iVar4);
          if (0x5e < uVar3 - 0x20) {
            uVar3 = 0x2e;
          }
          FUN_0c12a8bc(auStack_a8 + iVar1,0x80 - iVar1,0x2cb2e5bc,uVar3);
          iVar5 = func_0x0c4c85b0(auStack_a8 + iVar1);
          iVar1 = iVar1 + iVar5;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar7);
      (**(code **)(param_1 + 0x1c))(param_1,0x2ccbbf4c,auStack_a8);
      iVar7 = iVar7 + 0x10;
    } while (iVar7 != (param_4 - 1U & 0xfffffff0) + 0x20);
  }
  return;
}


