// FUN_0c376a14 @ 0xc376a14  (thumb)

void FUN_0c376a14(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r7;
  int in_r12;
  int in_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (0x15555555 < param_2) {
    in_lr = 0xc376a23;
    uVar5 = FUN_0c064b80();
  }
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar1 = (int)uVar5 - in_r12;
  if (uVar1 < 0x7fffffed) {
    uVar1 = in_lr * ((int)uVar1 >> 2) * 2;
    if (uVar2 < uVar1) {
      uVar2 = uVar1;
    }
  }
  else {
    uVar2 = 0x15555555;
  }
  FUN_0c187e34(unaff_r7 + 4,uVar2);
  puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
  for (puVar4 = puVar3; puVar3 + unaff_r4 * 3 != puVar4; puVar4 = puVar4 + 3) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
    }
  }
  *(undefined4 **)(unaff_r7 + 0xc) =
       puVar3 + (((uint)(unaff_r4 * 0xc) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
  FUN_0c187582();
  columnSpan(unaff_r7 + 4);
  return;
}


