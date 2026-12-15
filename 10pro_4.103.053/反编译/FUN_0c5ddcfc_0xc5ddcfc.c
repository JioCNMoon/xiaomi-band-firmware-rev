// FUN_0c5ddcfc @ 0xc5ddcfc  (thumb)

void FUN_0c5ddcfc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (param_2 != 0x2cdbc214) {
    return;
  }
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x2e) == '\x02') {
      FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
      if (*(char *)(param_1 + 0x2d) != '\0') {
        FUN_0c54f0fc(param_1,uRam2cdbc564,0x32,0);
        *(undefined1 *)(param_1 + 0x2d) = 0;
      }
      FUN_0ca4ef40(6,0,0x2cc3d730,0x2cc3d6e0);
      *(undefined1 *)(param_1 + 0x2e) = 1;
    }
    FUN_0cb01acc();
    *(undefined1 *)(param_1 + 0x2e) = 0;
    uStack_4 = 0x2cc3d6e0;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(6,0,0x2cc3d768,apuStack_24);
    }
    return;
  }
  return;
}


