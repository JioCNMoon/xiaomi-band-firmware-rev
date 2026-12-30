// FUN_0c0088f8 @ 0xc0088f8  (thumb)

void FUN_0c0088f8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  uVar4 = LD2OS_writeFile();
  FUN_0c006454(0x305e,(int)&uStack_14 + 2);
  uVar1 = uStack_14 & 0xc0000000;
  uVar5 = uStack_14._2_2_ & 0xc000;
  if ((uStack_14 & 0x180000) == 0) {
    uVar3 = uStack_14._2_2_ & 0x18;
    if ((uStack_14 & 0xc0000000) != 0) goto LAB_0c00891c;
  }
  else {
    uVar3 = 1;
LAB_0c00891c:
    uVar5 = uVar3;
    FUN_0c006504(0x305e);
  }
  BreamHelper_EnableBlindGalSearch(uVar4);
  if ((uVar1 != 0) && (pcRam20082bcc != (code *)0x0)) {
    (*pcRam20082bcc)(uStack_14._2_2_);
  }
  if ((uVar5 != 0) && (pcRam20082bc0 != (code *)0x0)) {
    (*pcRam20082bc0)(uStack_14._2_2_);
  }
  uVar4 = LD2OS_writeFile();
  FUN_0c006454(0x3051,(int)&uStack_14 + 2);
  uVar1 = uStack_14 & 0x1fff0000;
  uVar6 = uStack_14 >> 0x10 & 0x1fff;
  if ((uStack_14 & 0x60000000) == 0) {
    uVar2 = uStack_14 >> 0x10 & 0x6000;
    if ((uStack_14 & 0x1fff0000) == 0) goto LAB_0c008970;
  }
  else {
    uVar2 = 1;
  }
  uVar6 = uVar2;
  FUN_0c006504(0x3051);
LAB_0c008970:
  BreamHelper_EnableBlindGalSearch(uVar4);
  if ((uVar1 != 0) && (pcRam20082bb8 != (code *)0x0)) {
    (*pcRam20082bb8)(uStack_14._2_2_);
  }
  if ((uVar6 != 0) && (pcRam20082bbc != (code *)0x0)) {
    (*pcRam20082bbc)(uStack_14._2_2_);
  }
  uVar4 = LD2OS_writeFile();
  FUN_0c006454(0x3048,(int)&uStack_14 + 2);
  uVar1 = uStack_14 & 0xc0000000;
  uVar6 = uStack_14 & 0x8000000;
  if ((uStack_14 & 0xc0000000) != 0) {
    FUN_0c006504(0x3048);
  }
  BreamHelper_EnableBlindGalSearch(uVar4);
  if ((uVar1 != 0) && (pcRam20082bc4 != (code *)0x0)) {
    (*pcRam20082bc4)(uStack_14._2_2_);
  }
  if ((uVar6 != 0) && (pcRam20082bc8 != (code *)0x0)) {
    (*pcRam20082bc8)(uStack_14._2_2_);
  }
  return;
}


