// FUN_0c2a7c68 @ 0xc2a7c68  (thumb)

void FUN_0c2a7c68(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(in_r3 + 0x1c);
  uVar1 = FUN_0c0645fa(0x2c6d0ade);
  check_support_language(uVar4,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),5,0,0xffffffdc);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x1c),0xb,0);
  iVar3 = *unaff_r4;
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 0) {
    uVar1 = FUN_0c1da288(&UNK_0c323d7d,3000);
    *(undefined4 *)(iVar3 + 0x34) = uVar1;
  }
  else {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0xfe;
    FUN_0c1d86bc();
    FUN_0c1dbae8(*(undefined4 *)(*unaff_r4 + 0x34));
  }
  return;
}


