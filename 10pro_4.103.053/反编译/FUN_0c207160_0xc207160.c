// FUN_0c207160 @ 0xc207160  (thumb)

undefined4 FUN_0c207160(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 0x1c);
  iVar1 = FUN_0ca3ffd0(0x2cd80db0);
  if (iVar1 == 0) {
    iVar1 = 0x2cd80da4;
  }
  (*pcVar2)(param_1,0x2cbd9670,iVar1);
  return 0;
}


