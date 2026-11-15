// app_hid_send_report @ 0xc3142b4  (FUN_0c3a2658)

int app_hid_send_report(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      if (*(char *)(param_1 + 0x1fc) == '\0') {
        iVar1 = func_0x0c11129c();
      }
      else {
        iVar1 = func_0x0c22eed4(*(undefined4 *)(param_1 + 0x1f8));
      }
      if (-1 < iVar1) {
        return iVar1;
      }
      puVar2 = (undefined4 *)func_0x0c1245bc();
      uVar3 = func_0x0c1306fc(*puVar2);
      func_0x0c130d20(3,0x2cb5bce4,0x2cd00bc4,0x1fa,param_1,uVar3);
      piVar4 = (int *)func_0x0c1245bc();
      return -*piVar4;
    }
    func_0x0c130d20(3,0x2cb5bcc8,0x2cd00bc4,0x1ee);
  }
  return -0x16;
}


