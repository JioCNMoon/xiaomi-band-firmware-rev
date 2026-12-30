// FUN_0c72a18c @ 0xc72a18c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c72a18c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  
  uVar11 = uRam2cc2b6a4;
  uVar10 = uRam2cc2b69c;
  uVar9 = uRam2cc2b694;
  uVar8 = uRam2cc2b68c;
  uVar7 = uRam2cc2b684;
  uVar6 = uRam2cc2b67c;
  uVar5 = uRam2cc2b66c;
  uVar4 = uRam2cc2b664;
  uVar3 = uRam2cc2b65e;
  uVar1 = uRam2cc2b65c;
  uVar2 = uRam2cc2b654;
  switch(param_1) {
  case 1:
    *param_2 = uRam2cc2b650;
    *(undefined1 *)(param_2 + 1) = uVar2;
    break;
  case 2:
    *param_2 = uRam2cc2b658;
    *(undefined2 *)(param_2 + 1) = uVar1;
    *(undefined1 *)((int)param_2 + 6) = uVar3;
    break;
  case 3:
    *param_2 = uRam2cc2b668;
    *(undefined1 *)(param_2 + 1) = uVar5;
    break;
  case 4:
    *param_2 = uRam2cc2b678;
    param_2[1] = uVar6;
    break;
  case 5:
    *param_2 = uRam2cc2b690;
    *(undefined1 *)(param_2 + 1) = uVar9;
    break;
  case 6:
    *param_2 = uRam2cc2b680;
    *(undefined1 *)(param_2 + 1) = uVar7;
    break;
  default:
    *param_2 = uRam2cc2b6a0;
    param_2[1] = uVar11;
    break;
  case 0xb:
    *param_2 = uRam2cc2b688;
    *(undefined1 *)(param_2 + 1) = uVar8;
    break;
  case 0x12:
    *param_2 = uRam2cc2b698;
    *(undefined1 *)(param_2 + 1) = uVar10;
    break;
  case 0x17:
    *param_2 = uRam2cc2b660;
    *(undefined1 *)(param_2 + 1) = uVar4;
    break;
  case 0x18:
    uVar1 = *(undefined2 *)(_FUN_0c72a268 + 1);
    *param_2 = *_FUN_0c72a268;
    *(undefined2 *)(param_2 + 1) = uVar1;
  }
  return;
}


