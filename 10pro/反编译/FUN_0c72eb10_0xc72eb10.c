// FUN_0c72eb10 @ 0xc72eb10  (thumb)

void FUN_0c72eb10(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r8;
  int iVar10;
  
  iVar8 = func_0x0c4c85b0();
  uVar5 = uRam2cc2bc80;
  uVar4 = uRam2cc2bc7c;
  uVar3 = uRam2cc2bc78;
  iVar10 = unaff_r4 + iVar8;
  *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc74;
  *(undefined4 *)(iVar10 + 4) = uVar3;
  *(undefined4 *)(iVar10 + 8) = uVar4;
  *(undefined4 *)(iVar10 + 0xc) = uVar5;
  cVar2 = *(char *)(unaff_r5 + 0x2b);
  if (cVar2 != '\0') {
    iVar8 = func_0x0c4c85b0();
    FUN_0c12a83c(iVar8 + unaff_r4,0x2cc2bcd4,cVar2);
  }
  if (*(char *)(unaff_r5 + 0xc) != '\x01') goto LAB_0c72e924;
  iVar8 = func_0x0c4c85b0();
  uVar1 = uRam2cc2bcea;
  uVar6 = uRam2cc2bce8;
  uVar3 = uRam2cc2bce4;
  iVar10 = unaff_r4 + iVar8;
  *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bce0;
  *(undefined4 *)(iVar10 + 4) = uVar3;
  *(undefined2 *)(iVar10 + 8) = uVar6;
  *(undefined1 *)(iVar10 + 10) = uVar1;
  uVar7 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar6 = uRam2cc2bcf0;
  switch(*(undefined1 *)(unaff_r5 + 0x2c)) {
  case 0:
    iVar10 = unaff_r4 + iVar8 + 10;
    *(undefined4 *)(unaff_r4 + iVar8 + 10) = uRam2cc2bcec;
    *(undefined2 *)(iVar10 + 4) = uVar6;
    *(undefined1 *)(iVar10 + 6) = uVar1;
    break;
  case 1:
    puVar9 = (undefined4 *)0x2cc2bcf4;
    goto LAB_0c72ecee;
  case 2:
    *(undefined4 *)(unaff_r4 + iVar8 + 10) = uRam2cc2d608;
    *(undefined2 *)(unaff_r4 + iVar8 + 10 + 4) = uVar7;
    break;
  case 3:
    puVar9 = (undefined4 *)0x2cc2bcfc;
LAB_0c72ecee:
    uVar1 = *(undefined1 *)(puVar9 + 1);
    *(undefined4 *)(unaff_r4 + iVar8 + 10) = *puVar9;
    *(undefined1 *)(unaff_r4 + iVar8 + 10 + 4) = uVar1;
    break;
  default:
    FUN_0c12a83c(unaff_r4 + iVar8 + 10,0x2cc2bd04);
  }
  iVar8 = func_0x0c4c85b0();
  *(undefined2 *)(unaff_r4 + iVar8) = *unaff_r8;
LAB_0c72e924:
  FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c);
  return;
}


