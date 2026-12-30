// FUN_0c75e0a0 @ 0xc75e0a0  (thumb)

undefined4 FUN_0c75e0a0(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 & 0x3f) == 0) {
    return 0x106;
  }
  uVar1 = FUN_0c7521fc(param_1 & 0x3f,&UNK_0c81df21,0);
  return uVar1;
}


