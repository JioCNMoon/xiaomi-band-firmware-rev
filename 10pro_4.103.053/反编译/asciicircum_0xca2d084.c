// asciicircum @ 0xca2d084  (thumb)

uint asciicircum(int param_1)

{
  uint uVar1;
  
  if ((code *)**(undefined4 **)(param_1 + 0xb8) != (code *)0x0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xb8))();
    return ~uVar1 >> 0x1f;
  }
  return 0;
}


