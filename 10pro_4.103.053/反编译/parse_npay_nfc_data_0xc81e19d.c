// parse_npay_nfc_data @ 0xc81e19d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_npay_nfc_data(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c81e208,_DAT_0c81e204,_DAT_0c81e200);
  }
  else {
    if (*piVar2 != 0) {
      func_0x0c81e140();
      (**(code **)(*piVar2 + 0x30))(*piVar2,1);
      (**(code **)(*piVar2 + 0x18))();
      (**(code **)(*piVar2 + 0x60))();
      piVar2[1] = 0;
      piVar2[2] = 0;
      *(undefined1 *)(piVar2 + 9) = 0;
      puVar1 = (undefined4 *)func_0x0c81e09c();
      *puVar1 = 0;
      func_0x0c818384(*piVar2);
      *piVar2 = 0;
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


