//  @ 0xc333d64  (thumb)

void FUN_0c333d64(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  
  piVar1 = (int *)func_0x0c071170();
  *piVar1 = unaff_r6;
  puVar2 = (undefined4 *)func_0x0c30e73e(0xc);
  func_0x0c30e788(unaff_r6 + 8,puVar2);
  piVar1[1] = (int)puVar2;
  *(undefined1 *)(puVar2 + 2) = unaff_r9;
  puVar2[1] = unaff_r8;
  uVar3 = func_0x0c4288ec(uRam200d5144,20000,1,&UNK_0c3b439d);
  *puVar2 = uVar3;
  return;
}


