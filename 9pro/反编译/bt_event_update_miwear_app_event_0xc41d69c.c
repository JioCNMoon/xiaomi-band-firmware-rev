// bt_event_update_miwear_app_event @ 0xc41d69c  (thumb)

int bt_event_update_miwear_app_event(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_80 [112];
  
  iVar1 = func_0x0c2ff13c(1,1,0);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    iVar4 = -*piVar2;
  }
  else {
    func_0x0c4349f0(auStack_80,0x2c76aaa6,0x6e);
    iVar3 = func_0x0c2f04f0(iVar1,auStack_80,0x6e);
    iVar4 = iVar1;
    if (iVar3 < 0) {
      piVar2 = (int *)func_0x0c064120();
      iVar4 = -*piVar2;
      func_0x0c2fdba4(iVar1);
    }
  }
  return iVar4;
}


