// head_add_content @ 0xc632198  (FUN_0c3a2658)

undefined4 head_add_content(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iStack_14;
  
  uVar4 = 0x200de790;
  if (iRam20125648 == 0) {
    uVar4 = 0;
  }
  iVar6 = iRam20125650;
  if (iRam20125650 != 0) {
    iVar6 = 1;
  }
  uVar5 = uRam2012564c;
  if (uRam2012564c != 0) {
    uVar5 = 1;
  }
  iVar6 = func_0x0c2cc6f8(&iStack_14,param_1,uVar4,1,0,uVar5 | iVar6 << 1);
  if (iVar6 == -1) {
    uVar4 = func_0x0c12bc8c(2);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = func_0x0c1306fc(*puVar2);
    func_0x0c12b9ac(uVar4,0x2cc08d90,uVar3);
  }
  else {
    do {
      iVar6 = func_0x0c2cb91c(iStack_14);
      if (iVar6 != 0) {
        iVar6 = func_0x0c2cc7c4(iStack_14);
        if (iVar6 != 0) {
          uVar4 = func_0x0c12bc8c(2);
          puVar2 = (undefined4 *)func_0x0c1245bc();
          uVar3 = func_0x0c1306fc(*puVar2);
          func_0x0c12b9ac(uVar4,0x2cc08ddc,uVar3);
          return 0xffffffff;
        }
        return 0;
      }
      func_0x0c2cc80c(iStack_14);
      cVar1 = *(char *)(iStack_14 + 0xb0);
    } while (((((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) &&
             ((uVar5 = func_0x0c2ccc0c(iStack_14 + 0x78), (uVar5 & 0xf000) != 0x8000 ||
              (*(char *)(iStack_14 + 0xb0) == '1')))) ||
            (iVar6 = func_0x0c2cc250(iStack_14), iVar6 == 0));
    uVar4 = func_0x0c12bc8c(2);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = func_0x0c1306fc(*puVar2);
    func_0x0c12b9ac(uVar4,0x2cc08df0,uVar3);
  }
  return 0xffffffff;
}


