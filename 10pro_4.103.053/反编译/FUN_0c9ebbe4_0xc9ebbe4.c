// FUN_0c9ebbe4 @ 0xc9ebbe4  (thumb)

int FUN_0c9ebbe4(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(0x1103,0,0x2ccf6ea8,0x2ce25334);
    iVar2 = -0x16;
  }
  else {
    puVar1 = (undefined1 *)FUN_0ca58054(0x14);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0ca4ef40(0x1103,0,0x2ccf6ed0,0x2ce25334);
      iVar2 = -0xc;
    }
    else {
      *(undefined1 **)(param_1 + 4) = puVar1;
      *(int *)(puVar1 + 0xc) = param_1;
      *puVar1 = (char)param_3;
      *(undefined1 **)(puVar1 + 4) = puVar1 + 4;
      *(undefined1 **)(puVar1 + 8) = puVar1 + 4;
      iVar2 = FUN_0c9ffbfc(param_2,0x2ce25344,0x1b6,puVar1);
      if (iVar2 < 0) {
        FUN_0ca57f88(puVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


