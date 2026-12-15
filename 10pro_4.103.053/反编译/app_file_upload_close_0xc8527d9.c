// app_file_upload_close @ 0xc8527d9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 app_file_upload_close(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar4 = _DAT_0c852838;
  func_0x0ca4ef40(6,0,_DAT_0c852840,_DAT_0c85283c,_DAT_0c852838);
  iVar1 = func_0x0c852500();
  if (iVar1 == 0) {
    uVar4 = func_0x0ca4ef40(3,0,_DAT_0c852848,_DAT_0c85283c,uVar4);
  }
  else {
    iVar2 = (**(code **)(iVar1 + 0x20))(0);
    if (*(int *)(iVar2 + 0x30) != 0) {
      (**(code **)(iVar1 + 0x10))();
      uVar4 = _DAT_0c852844;
      puVar3 = (undefined4 *)func_0x0ca57fd4(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        uVar4 = 0xffffffff;
      }
      else {
        *puVar3 = uVar4;
        puVar3[1] = 0;
        puVar3[2] = 0;
        uVar4 = func_0x0c8f71f0();
        func_0x0ca57f88(puVar3);
      }
      return uVar4;
    }
    uVar4 = func_0x0ca4ef40(3,0,_DAT_0c85284c,_DAT_0c85283c,uVar4);
  }
  return uVar4;
}


