// FUN_0c44449c @ 0xc44449c  (thumb)

void FUN_0c44449c(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined8 uVar6;
  
  uVar3 = 8;
  puVar4 = param_1;
code_r0x0c4444a0:
  uVar6 = CONCAT44(uVar3,param_1);
  param_1 = unaff_r4;
  if (*(char *)(puVar4 + 6) == '\x01') goto LAB_0c444554;
LAB_0c4444a6:
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9288(param_1,0);
  func_0x0c4c8518(param_1,1);
LAB_0c4444ca:
  do {
    puVar5 = puVar4;
    puVar4 = puVar5 + 0x10;
    if (puVar4 == unaff_r6) {
      return;
    }
    uVar6 = func_0x0c4c86e0(*puVar4,0);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    param_1 = (undefined4 *)uVar6;
  } while (param_1 == (undefined4 *)0x0);
  unaff_r4 = param_1;
  switch(*(undefined1 *)(puVar5 + 0x15)) {
  case 0:
    cVar2 = '\x01';
    if (*(char *)(puVar5 + 0x16) == '\0') {
code_r0x0c444532:
      iVar1 = func_0x0c4c8938(param_1,1);
      if ((iVar1 != 0) && (iVar1 = FUN_0c44fd3c(), iVar1 != 0)) {
        uVar3 = puVar5[0x1b];
        iVar1 = FUN_0c9b2f3c();
        if (iVar1 == 2) {
          FUN_0c403c78(uVar3,2000);
        }
        else {
          FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
        }
      }
      if ((code *)puVar5[0x1f] != (code *)0x0) {
        (*(code *)puVar5[0x1f])(param_1,0);
      }
      goto LAB_0c4444a6;
    }
    break;
  default:
    goto LAB_0c4444a6;
  case 2:
    cVar2 = *(char *)(puVar5 + 0x16);
    if (cVar2 != '\x01') {
      if (cVar2 == '\0') goto code_r0x0c444532;
      goto LAB_0c4444a6;
    }
    break;
  case 7:
    if (*(char *)(puVar5 + 0x16) == '\x01') goto LAB_0c444554;
    iVar1 = func_0x0c4c8938(param_1,1);
    if (iVar1 != 0) {
      uVar3 = puVar5[0x1b];
      iVar1 = FUN_0c4961c8();
      if (iVar1 == 0) {
LAB_0c444500:
        iVar1 = FUN_0c9b30f4();
        if ((iVar1 != 0) || (iVar1 = FUN_0c44fd3c(), iVar1 == 0)) goto LAB_0c4444a6;
      }
      else {
        FUN_0c4961c8();
        iVar1 = FUN_0c9aead0();
        if ((iVar1 != 0) || (iVar1 = FUN_0c44fd3c(), iVar1 == 0)) goto LAB_0c444500;
      }
      iVar1 = FUN_0c9b2f3c();
      if (iVar1 == 2) {
        FUN_0c403c78(uVar3,2000);
      }
      else {
        FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
      }
    }
    goto LAB_0c4444a6;
  case 8:
    goto code_r0x0c4444a0;
  }
  uVar6 = func_0x0c4c8938(param_1,cVar2);
  if (((int)uVar6 == 0) && (uVar6 = FUN_0c44fd3c(), (int)uVar6 != 0)) {
    uVar3 = puVar5[0x1a];
    iVar1 = FUN_0c9b2f3c();
    if (iVar1 == 2) {
      uVar6 = FUN_0c403c78(uVar3,2000);
    }
    else {
      uVar6 = FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
    }
    if ((code *)puVar5[0x1f] != (code *)0x0) {
      uVar6 = (*(code *)puVar5[0x1f])(param_1,1);
    }
  }
LAB_0c444554:
  iVar1 = FUN_0c445708((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (iVar1 == 0) {
    *(undefined2 *)(unaff_r7 + 4) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 6) = 0x27;
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 4),0);
  }
  else {
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0xc),0);
  }
  func_0x0c4c8518(param_1,0);
  func_0x0c4c9288(param_1,1);
  goto LAB_0c4444ca;
}


