// FUN_0c57ccd8 @ 0xc57ccd8  (thumb)

void FUN_0c57ccd8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_100;
  int iStack_fc;
  uint uStack_ec;
  undefined4 uStack_e8;
  int iStack_d4;
  ushort uStack_44;
  
  if (((*(int **)(param_1 + 0x1c) != (int *)0x0) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))(), iVar1 != 0)) &&
     (cRam200d7780 != '\x03')) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x1c) + 0x68);
    if (pcVar3 == (code *)0xc57c4b1) {
      iVar1 = (*(int **)(param_1 + 0x1c))[0x34];
    }
    else {
      iVar1 = (*pcVar3)();
    }
    uVar5 = *(uint *)(param_2 + 0x2c);
    if (iVar1 + 1U < uVar5) {
      uVar4 = (uVar5 - 1) - iVar1;
      if (0x1d < uVar4) {
        uVar4 = 0x1e;
      }
      func_0x0c595e30(&uStack_100,*(int *)(param_1 + 0x1c) + 0x710,0xe0);
      uStack_e8 = 0;
      uStack_ec = uStack_ec & 0xfc000000;
      uStack_44 = uStack_44 & 0xf0;
      FUN_0ca4ef40(6,0,0x2cc343b0,0x2cc30ae0,0x2cbcaff0,uVar4,iVar1,uVar5);
      if (uVar5 - 1 != iVar1) {
        do {
          bVar6 = 0xfff0bdbf < uStack_100;
          uStack_100 = uStack_100 + 1000000;
          iStack_fc = iStack_fc + (uint)bVar6;
          piVar2 = *(int **)(param_1 + 0x1c);
          iStack_d4 = iStack_d4 + 1;
          (**(code **)(*piVar2 + 0x4c))(piVar2,&uStack_100,piVar2 + 0x1c4);
          func_0x0c595e30(*(int *)(param_1 + 0x1c) + 0x710,&uStack_100,0xe0);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
  }
  return;
}


