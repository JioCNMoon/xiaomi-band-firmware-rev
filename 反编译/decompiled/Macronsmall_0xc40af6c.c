/* Macronsmall @ 0xc40af6c */

/* WARNING: Removing unreachable block (ram,0x0c40af8e) */

void Macronsmall(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 >> 0x11;
  if (uVar1 != 0) {
    func_0x0c4c90fc(*(undefined4 *)(param_1 + 0x34),param_2,0,&stack0x00000164);
    if ((*(char *)(uVar1 + 0x60) == '\0') && (*(code **)(uVar1 + 0x4c) != (code *)0x0)) {
      (**(code **)(uVar1 + 0x4c))(param_2);
    }
    func_0x0c40aab8(uVar1);
    return;
  }
  if (param_1 != 0) {
    *(undefined1 **)(param_2 + 100) = &stack0x000003b8;
    *(undefined1 *)(param_2 + 0x68) = 0xf;
    return;
  }
  return;
}

