// FUN_0c45b8e8 @ 0xc45b8e8  (thumb)

void FUN_0c45b8e8(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c459b60();
  if (iVar1 == 2) {
    if (param_1 == 4) {
      FUN_0c130d20(6,0x2cb9b060,0x2cb9886c,0x2cd20958,4,0);
      puVar2 = (undefined1 *)FUN_0c459990(2);
      *(undefined4 *)(puVar2 + 0x82) = 0;
      *puVar2 = 4;
      FUN_0c45b6b0(6);
      FUN_0c45d76c(0);
      return;
    }
    if (param_1 == 6) {
      uVar3 = 0;
      FUN_0c130d20(6,0x2cb9b060,0x2cb9886c,0x2cd20958,6,0);
      if (cRam200d0ff5 == '\0') {
        FUN_0c459990(2);
        FUN_0c45a998(6);
        FUN_0c45b6b0(0x14);
      }
      else {
        iVar1 = FUN_0c459bb0(0);
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cb9b080,0x2cb9886c,0x2cd20958,param_1,uVar3);
        }
        else {
          cRam200d0ff5 = '\0';
          FUN_0c45a998(6);
          FUN_0c45b6b0(0);
        }
      }
    }
  }
  return;
}


