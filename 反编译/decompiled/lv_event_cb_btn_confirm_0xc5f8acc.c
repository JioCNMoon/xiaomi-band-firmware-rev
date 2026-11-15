/* lv_event_cb_btn_confirm @ 0xc5f8acc */

void lv_event_cb_btn_confirm(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int iVar9;
  char cVar10;
  int unaff_r7;
  int *unaff_r8;
  undefined8 in_stack_000001c0;
  
  *(short *)(&stack0x000001d0 + unaff_r7) = (short)(param_3 >> 5);
  *(undefined2 *)((int)&stack0x000001d0 * 2) = 0;
  puVar7 = (undefined4 *)func_0x0c124610(0x12);
  func_0x0c130d74(3,uRam0c5f8b14,0,*puVar7);
  func_0x0c12a910();
  uVar5 = func_0x0c4c8604();
  iVar4 = iRam0c5f8a80;
  if ((*(char *)(iRam0c5f8a80 + 0x14) != '\0') && (iVar9 = func_0x0c653208(), iVar9 != 0)) {
    func_0x0c130d74(3,uRam0c5f8a84,uVar5);
  }
  func_0x0c135d60(10000);
  piVar1 = piRam0c5f8738;
  if (*unaff_r8 < 0) {
    func_0x0c130d74(6,uRam0c5f8ab0,uRam0c5f8a74,*unaff_r8);
    func_0x0c12a910(unaff_r7 + 0x70,0x32,uRam0c5f8ab4,in_stack_000001c0._3_4_);
    if (*(char *)(iVar4 + 0x14) == '\0') {
      return;
    }
    uVar3 = func_0x0c4c8604(unaff_r7 + 0x70);
    iVar9 = func_0x0c653208(unaff_r7 + 0x70,uVar3 & 0xffff);
    if (iVar9 == 0) {
      cVar10 = *(char *)(iVar4 + 0x14);
      uVar5 = uRam0c5f8ab8;
    }
    else {
      func_0x0c130d74(3,uRam0c5f8b18,uVar3);
      cVar10 = *(char *)(iVar4 + 0x14);
      uVar5 = uRam0c5f8b1c;
    }
  }
  else {
    if (*piRam0c5f8738 == 0) {
      iVar9 = func_0x0c139090(41000);
      *piVar1 = iVar9;
      if (iVar9 == 0) {
        cVar10 = *(char *)(iVar4 + 0x14);
        uVar5 = uRam0c5f8ac8;
        goto code_r0x0c5f869c;
      }
    }
    pcVar8 = *(code **)(iVar4 + 0x10);
    *(undefined1 *)(unaff_r8 + 0x16) = 1;
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(*(undefined1 *)((int)unaff_r8 + 0x65),(char)unaff_r8[0x19],0);
    }
    piVar1 = piRam0c5f873c;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    iVar9 = *piVar1;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar2 = uRam0c5f8ae8;
    uVar5 = uRam0c5f8abc;
    if (iVar9 == 0) {
      *(undefined4 *)(unaff_r7 + 0x10) = uRam0c5f8ae8;
      *(undefined2 *)(unaff_r7 + 0xc) = 0xe01;
      func_0x0c12a5fc(0xe,uVar5);
      iVar6 = func_0x0c149aa0(0,unaff_r7 + 0xc,uVar2);
      iVar9 = iRam0c5f8ac4;
      if (iVar6 == 0) {
        *puRam0c5f8ac0 = 1;
        *piVar1 = iVar9;
      }
      else {
        func_0x0c130d74(3,uRam0c5f8ae0,iVar6);
      }
    }
    else {
      func_0x0c130d74(3,uRam0c5f8740);
    }
    cVar10 = *(char *)(iVar4 + 0x14);
    uVar5 = uRam0c5f8744;
  }
code_r0x0c5f869c:
  uVar3 = func_0x0c4c8604(uVar5);
  if ((cVar10 != '\0') && (iVar4 = func_0x0c653208(uVar5,uVar3 & 0xffff), iVar4 != 0)) {
    func_0x0c130d74(3,uRam0c5f8748,uVar3);
  }
  return;
}

