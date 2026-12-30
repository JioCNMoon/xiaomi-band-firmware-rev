// FUN_0c573358 @ 0xc573358  (thumb)

void FUN_0c573358(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  int *unaff_r11;
  
  FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18));
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
  uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
  func_0x0c4c8090(uVar4);
  link_timeout(uVar4);
  if (0 < *(int *)(unaff_r7 + 0x1c)) {
    iVar3 = unaff_r4 / *(int *)(unaff_r7 + 0x1c);
    if (iVar3 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar3);
      goto LAB_0c5731fa;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
  iVar1 = *unaff_r11;
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar3 = *unaff_r11;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  func_0x0c4c8420(*(undefined4 *)(iVar3 + 0x14),0x130);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
  uVar2 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar4 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  iVar3 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
  if (iVar3 < 0x26) {
    return;
  }
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  return;
}


