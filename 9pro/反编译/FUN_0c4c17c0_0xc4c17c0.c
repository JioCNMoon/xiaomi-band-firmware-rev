// FUN_0c4c17c0 @ 0xc4c17c0  (thumb)

int FUN_0c4c17c0(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_1c;
  
  if ((*(uint *)(param_2 + 0x20) & 0xe) != 0) {
    uStack_1c = *(undefined4 *)(param_2 + 0x10);
    if ((*(uint *)(param_2 + 0x20) & 6) != 0) {
      iVar1 = FUN_0c4c156a(0x46ea6000,0x463b8000,param_1 + 8,param_2,param_3,&uStack_1c,param_1,
                           *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_3 + 0xc) = uVar2;
        *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
        func_0x0c4349c0(param_1 + 8,0,0x14);
        uVar3 = *param_4 | 2;
        goto LAB_0c4c182e;
      }
    }
    if (*(int *)(param_2 + 0x20) << 0x1c < 0) {
      iVar1 = FUN_0c4c156a(0x47435000,0x46ea6000,param_1 + 0x1c,param_2);
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(param_3 + 0x34) = uVar2;
        *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
        func_0x0c4349c0(param_1 + 0x1c,0,0x14);
        uVar3 = *param_4 | 4;
LAB_0c4c182e:
        *param_4 = uVar3;
        return iVar1;
      }
    }
  }
  return 0;
}


