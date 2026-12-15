// FUN_0c9a6ef6 @ 0xc9a6ef6  (thumb)

void FUN_0c9a6ef6(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r7;
  
  bRam2011f06d = bRam2011f06d & 0xef;
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    uVar2 = (uint)(byte)param_2[1];
    uVar3 = *(uint *)(param_2 + 4);
  }
  else {
    uVar2 = 0;
    uVar3 = uVar2;
  }
  *(uint *)(unaff_r7 + 0xb4) = uVar3;
  *(char *)(unaff_r7 + 0xb0) = (char)uVar2;
  FUN_0c99e4dc(cVar1,unaff_r7 + 0xb0);
  return;
}


