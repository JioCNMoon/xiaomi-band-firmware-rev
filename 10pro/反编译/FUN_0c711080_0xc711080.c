// FUN_0c711080 @ 0xc711080  (thumb)

char FUN_0c711080(short *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  ushort *puVar8;
  
  if (cRam200e1674 == '\0') {
    return '\0';
  }
  if (iRam20138fe4 != 0) {
    FUN_0c5f9cf0();
    iRam20138fe4 = 0;
  }
  iRam20138fe4 = hidd_receive_report_cb(0x40);
  if (iRam20138fe4 == 0) {
    iVar7 = FUN_0c714708(0x2cc20a2c);
    if (iVar7 != 0) {
      FUN_0c6427d0(0x2cc20b50);
    }
LAB_0c711122:
    cVar6 = '\0';
  }
  else {
    func_0x0c4c8db0(iRam20138fe4,param_1,0x40);
    iVar7 = iRam20138fe4;
    if (*param_1 != 0x1e) {
      return cRam200e1674;
    }
    puVar8 = *(ushort **)(param_1 + 4);
    if (puVar8 != (ushort *)0x0) {
      uVar2 = FUN_0c5f9cfc(1,*puVar8 + 2);
      iVar4 = iRam20138fe4;
      *(undefined4 *)(iVar7 + 8) = uVar2;
      puVar3 = *(ushort **)(iVar4 + 8);
      if (puVar3 == (ushort *)0x0) {
        iVar7 = FUN_0c714708(0x2cc20a2c);
        if (iVar7 != 0) {
          FUN_0c6427d0(0x2cc20b78);
        }
        FUN_0c5f9cf0(iRam20138fe4);
        iRam20138fe4 = 0;
        goto LAB_0c711122;
      }
      *puVar3 = *puVar8;
      func_0x0c4c8db0(*(int *)(iVar4 + 8) + 2,puVar8 + 1);
    }
    iVar7 = *(int *)(param_1 + 6);
    cVar6 = cRam200e1674;
    if ((iVar7 != 0) && (iVar4 = func_0x0c4c85b0(iVar7), cVar6 = cRam200e1674, iVar4 != 0)) {
      iVar5 = func_0x0c4c85b0(iVar7);
      iVar4 = iRam20138fe4;
      uVar2 = FUN_0c5f9cfc(1,iVar5 + 1);
      iVar5 = iRam20138fe4;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      if (*(int *)(iVar5 + 0xc) == 0) {
        iVar7 = FUN_0c714708(0x2cc20a2c);
        if (iVar7 != 0) {
          FUN_0c6427d0(0x2cc20bac);
        }
        FUN_0c5f9cf0(iRam20138fe4);
        iRam20138fe4 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc71115e);
        (*pcVar1)();
      }
      func_0x0c4c7f10(*(int *)(iVar5 + 0xc),iVar7);
      cVar6 = cRam200e1674;
    }
  }
  return cVar6;
}


