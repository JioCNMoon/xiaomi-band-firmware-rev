// FUN_0c4a6614 @ 0xc4a6614  (thumb)

void FUN_0c4a6614(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 auStack_30 [6];
  
  iVar1 = FUN_0c3ff490();
  iVar10 = 0x200d353c;
  iVar7 = 0x20112e20;
  iVar8 = 0x200d3638;
  puVar9 = (undefined4 *)0x201130ac;
  do {
    iVar2 = FUN_0c3ff490();
    if (iVar2 == 0) {
      *(undefined4 *)(iVar8 + 4) = *puVar9;
      *(int *)(iVar8 + 8) = iVar7;
      iVar2 = iVar8;
    }
    else {
      *(undefined4 *)(iVar10 + 4) = *puVar9;
      *(int *)(iVar10 + 8) = iVar7;
      iVar2 = iVar10;
    }
    switch(*(undefined4 *)(iVar2 + 0xc)) {
    case 0xe:
      iVar3 = FUN_0c9dcf1c();
      if (iVar3 == 0) {
        uVar4 = FUN_0c125c38(0x2cbaa6c4);
      }
      else {
        uVar4 = FUN_0c125c38(0x2cbad3dc);
      }
      iVar3 = *(int *)(iVar2 + 8);
      if (((iVar3 == 0) || (iVar5 = func_0x0c4c9518(iVar3), iVar5 == 0)) || (iRam201130a8 == 0)) {
        uRam200d375c = 9999;
      }
      else {
        FUN_0c12a8bc(iVar3,0x40,0x2cb417c4,uVar4);
        uRam200d375c = *(undefined4 *)(iVar2 + 0xc);
      }
      break;
    default:
      *(undefined4 *)(iVar2 + 8) = 0;
      break;
    case 0x15:
      iVar3 = FUN_0c31ae94(0x2cb87bfc,0);
      iVar5 = FUN_0c9dcf28();
      if ((iVar5 == 0) && (iVar3 != 0)) {
        uVar4 = FUN_0c125c38(0x2cbad3dc);
      }
      else {
        uVar4 = FUN_0c125c38(0x2cbaa6c4);
      }
      iVar3 = *(int *)(iVar2 + 8);
      if (((iVar3 == 0) || (iVar5 = func_0x0c4c9518(iVar3,uVar4), iVar5 == 0)) ||
         (iRam201130a8 == 0)) {
        uRam200d3758 = 9999;
      }
      else {
        FUN_0c12a8bc(iVar3,0x40,0x2cb417c4,uVar4);
        uRam200d3758 = *(undefined4 *)(iVar2 + 0xc);
      }
      break;
    case 0x16:
      readjust_scroll(auStack_30,0xb);
      iVar3 = (**(code **)(iRam200eb658 + 0x24))(auStack_30[0]);
      if (iVar3 == 0) {
        iVar3 = FUN_0c125c38(0x2cb7aa24);
      }
      iVar5 = *(int *)(iVar2 + 8);
      if (((iVar5 == 0) || (iVar6 = func_0x0c4c9518(iVar5,iVar3), iVar6 == 0)) ||
         (iRam201130a8 == 0)) {
        uRam200d3750 = 9999;
      }
      else {
        FUN_0c12a8bc(iVar5,0x40,0x2cb417c4,iVar3);
        uRam200d3750 = *(undefined4 *)(iVar2 + 0xc);
      }
      break;
    case 0x17:
      iVar3 = FUN_0c454360();
      if (iVar3 == 1) {
        uVar4 = 0x2cba92a0;
      }
      else {
        uVar4 = 0x2cba926c;
      }
      uVar4 = FUN_0c125c38(uVar4);
      iVar3 = *(int *)(iVar2 + 8);
      if (((iVar3 == 0) || (iVar5 = func_0x0c4c9518(iVar3,uVar4), iVar5 == 0)) ||
         (iRam201130a8 == 0)) {
        uRam200d3760 = 9999;
      }
      else {
        FUN_0c12a8bc(iVar3,0x40,0x2cb417c4,uVar4);
        uRam200d3760 = *(undefined4 *)(iVar2 + 0xc);
      }
    }
    iVar7 = iVar7 + 0x40;
    iVar8 = iVar8 + 0x1c;
    iVar10 = iVar10 + 0x1c;
    puVar9 = puVar9 + 1;
  } while (iVar7 != (10 - iVar1) * 0x40 + 0x20112e20);
  return;
}


