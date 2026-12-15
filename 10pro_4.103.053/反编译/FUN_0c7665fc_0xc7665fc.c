// FUN_0c7665fc @ 0xc7665fc  (thumb)

int FUN_0c7665fc(void)

{
  int iVar1;
  
  if (*(int *)(iRam2010e020 + 0x74) == 0) {
    FUN_0ca4ef40(3,0,0x2cc8b6f8,0x2cc8b690,0x2cddbddc);
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)*(byte *)(iRam2010e020 + 0x6c) * 0x188 + *(int *)(iRam2010e020 + 0x74) + 1;
  }
  return iVar1;
}


