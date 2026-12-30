// FUN_0c731664 @ 0xc731664  (thumb)

void FUN_0c731664(ushort *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar2 = clear_realtime_tw_hidden();
  iVar3 = func_0x0c4c85b0();
  uVar6 = (uint)(byte)param_1[1];
  uVar1 = *param_1;
  FUN_0c12a83c(iVar3 + iVar2,0x2cc2c7a0,param_3);
  if (uVar6 + 3 == param_2) {
    iVar3 = func_0x0c4c85b0(iVar2);
    FUN_0c12a83c(iVar3 + iVar2,0x2cc2c7cc,uVar6);
    if (uVar1 >> 10 == 0x3f) {
      iVar3 = func_0x0c4c85b0(iVar2);
      FUN_0c12a83c(iVar3 + iVar2,0x2cc2bd40,uVar1 & 0x3ff);
      goto LAB_0c73175a;
    }
  }
  else {
    iVar3 = func_0x0c4c85b0(iVar2);
    FUN_0c12a83c(iVar3 + iVar2,0x2cc2c7ac,uVar6,3,param_2);
    if (uVar1 >> 10 == 0x3f) {
      iVar3 = func_0x0c4c85b0(iVar2);
      FUN_0c12a83c(iVar3 + iVar2,0x2cc2bd40,uVar1 & 0x3ff);
      if (param_2 == 0) goto LAB_0c731708;
LAB_0c73175a:
      if (uVar6 != 0) {
        puVar4 = param_1;
        do {
          iVar3 = func_0x0c4c85b0(iVar2);
          puVar5 = (ushort *)((int)puVar4 + 1);
          FUN_0c12a83c(iVar3 + iVar2,0x2cc2bdf8,(char)*puVar4);
          puVar4 = puVar5;
        } while (puVar5 != (ushort *)((int)param_1 + (uVar6 - 1 & 0xff) + 1));
      }
      goto LAB_0c731708;
    }
  }
  uVar6 = 0;
  iVar3 = 0x200e5b24;
  do {
    puVar4 = (ushort *)(iVar3 + 4);
    iVar3 = iVar3 + 0x18;
    if (*puVar4 == uVar1) {
      iVar3 = func_0x0c4c85b0(iVar2);
      FUN_0c12a83c(iVar3 + iVar2,0x2cc0f2bc,*(undefined4 *)(uVar6 * 0x18 + 0x200e5b24));
      FUN_0c730308(iVar2,*(undefined4 *)(uVar6 * 0x18 + 0x200e5b2c),(undefined1 *)((int)param_1 + 3)
                   ,(undefined1 *)((int)param_1 + param_2),uVar1);
      break;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < uRam200e1c1c);
LAB_0c731708:
  FUN_0c72a930(0x2cb5acfc,0x2cc2c7d8,iVar2);
  return;
}


