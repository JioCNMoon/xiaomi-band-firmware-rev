// FUN_0c573314 @ 0xc573314  (thumb)

void FUN_0c573314(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  int *unaff_r11;
  
  func_0x0c4c8090();
  link_timeout();
  if (0 < *(int *)(unaff_r7 + 0x1c)) {
    iVar4 = unaff_r4 / *(int *)(unaff_r7 + 0x1c);
    if (iVar4 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar4);
      goto LAB_0c5731fa;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
  iVar2 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar4 = *unaff_r11;
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  func_0x0c4c8420(*(undefined4 *)(iVar4 + 0x14),0x130);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
  uVar3 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  iVar4 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
  if (iVar4 < 0x26) {
    return;
  }
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  return;
}


