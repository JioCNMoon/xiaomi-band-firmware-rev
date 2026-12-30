// FUN_0c50d76c @ 0xc50d76c  (thumb)

void FUN_0c50d76c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r7;
  
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  puVar5 = *(undefined4 **)(unaff_r7 + 8);
  uVar3 = (uint)in_r3 >> 0x11;
  *(char *)(uVar3 + 0x1d) = (char)uVar3;
  *puVar5 = in_r3;
  puVar5[1] = uVar3;
  puVar5[2] = uVar4;
  puVar5[3] = in_r3;
  if (0xd1 < uVar3) {
    puVar5[4] = in_r3;
    iVar2 = FUN_0c4f7e94(uVar4,0x3a);
    if (((iVar2 != 0) && (9 < *(byte *)(uVar3 + 8) - 1)) &&
       (iVar2 = FUN_0c4f7e94(*(undefined4 *)(uVar3 + 0x1c),0x3a), iVar2 != 0)) {
      FUN_0c50d0a8();
    }
    func_0x0c4c8ef0(uRam2011774c,uRam20117760,0xe,0);
    FUN_0c4f75d8(uVar4);
    return;
  }
  func_0x0c4c8ce8(0x11,in_r3,*in_r3,in_r3[1],in_r3[2],uVar4,in_r3[3]);
  uVar4 = func_0x0c4c9578();
  uVar1 = func_0x0c4c8310(0x11);
  func_0x0c4c91b0(uVar4,2);
  FUN_0c50d4dc(uVar1);
  return;
}


