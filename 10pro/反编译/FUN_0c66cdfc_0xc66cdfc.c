// FUN_0c66cdfc @ 0xc66cdfc  (thumb)

int FUN_0c66cdfc(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  
  puVar1 = (undefined4 *)FUN_0c66eb40();
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 7) = unaff_r5;
    if (unaff_r8 == 3) {
      *(undefined1 *)(unaff_r7 + 6) = unaff_r5;
      *(undefined1 *)(unaff_r7 + 7) = param_3;
      *(undefined2 *)(unaff_r7 + 4) = 0x201;
    }
    else if (unaff_r8 == 2) {
      *(undefined1 *)(unaff_r7 + 6) = unaff_r5;
      *(undefined2 *)(unaff_r7 + 4) = 0x100;
    }
    else {
      if (unaff_r8 == 1) {
        param_4 = 0xfe;
      }
      if (unaff_r8 == 1) {
        *(undefined1 *)(puVar1 + 7) = param_4;
      }
    }
    *(undefined1 *)((int)puVar1 + 0x1e) = param_3;
    *puVar1 = unaff_r9;
    iVar2 = FUN_0c66b990();
    if (iVar2 == 3) {
      FUN_0c66ec40(puVar1);
    }
    return iVar2;
  }
  return 3;
}


