// FUN_0c573544 @ 0xc573544  (thumb)

void FUN_0c573544(void)

{
  char cVar1;
  int in_r3;
  int *unaff_r4;
  int unaff_r6;
  undefined4 uVar2;
  undefined4 uVar3;
  char in_ZR;
  
  uVar3 = *(undefined4 *)(in_r3 + 0xc);
  if (in_ZR == '\0') {
    FUN_0c125c38(0x2cbdc144);
    FUN_0c408560(uVar3);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  else {
    FUN_0c125c38(0x2cbdc144);
    FUN_0c408560(uVar3);
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x10));
  }
  FUN_0c408ce0(*(undefined4 *)(*unaff_r4 + 0xc),0);
  uVar3 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0xc));
  func_0x0c4c83f0(uVar3,&UNK_0c633885,7,0);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar3 = FUN_0c125c38(0x2cbdc158);
  FUN_0c408560(uVar2,0,uVar3,0);
  FUN_0c408ce0(*(undefined4 *)(*unaff_r4 + 0x10),0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  FUN_0c130d20(6,0x2cbdc170,0x2cbdac74,0x2cd38204);
  cVar1 = *(char *)(unaff_r6 + 1);
  if (cVar1 != '\x01') {
    cVar1 = '\0';
  }
  isArray(*(undefined4 *)(*unaff_r4 + 0x10),cVar1);
  uVar3 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0x10));
  func_0x0c4c83f0(uVar3,&UNK_0c63373d,7,0);
  return;
}


