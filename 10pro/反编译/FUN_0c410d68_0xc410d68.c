// FUN_0c410d68 @ 0xc410d68  (thumb)

void FUN_0c410d68(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8ee8(*(undefined4 *)(param_1 + 0x34));
  if (((iVar1 != 0) && (iVar2 = *param_2, iVar2 != 0)) &&
     (iVar1 = func_0x0c4c9518(iVar1,iVar2), iVar1 != 0)) {
    func_0x0c4c7fa0(*(undefined4 *)(param_1 + 0x34),iVar2);
    func_0x0c4c7fa0(*(undefined4 *)(param_1 + 0x40),param_2[1]);
    func_0x0c4c7fa0(*(undefined4 *)(param_1 + 0x4c),param_2[2]);
    if (*(char *)(param_1 + 0x54) != '\0') {
      func_0x0c4c85c8(*(undefined4 *)(param_1 + 0x60),param_4,0);
      func_0x0c4c85c8(*(undefined4 *)(param_1 + 0x6c),param_4,0);
      return;
    }
  }
  return;
}


