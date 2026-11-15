// aquatic_sport @ 0xc0c771c  (thumb)

undefined4 aquatic_sport(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x30);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0x96;
  }
  else {
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


