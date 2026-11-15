// FUN_0c17d344 @ 0xc17d344  (FUN_0c3a2658)

undefined4 FUN_0c17d344(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 0x1c);
  iVar1 = FUN_0c1425b4(0x2ccdb830);
  if (iVar1 == 0) {
    iVar1 = 0x2ccdb824;
  }
  (*pcVar2)(param_1,0x2ccbbf4c,iVar1);
  return 0;
}


