// FmIiH @ 0xc0252ec  (thumb)

void FmIiH(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 != param_2; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_1 + iVar1 * 4) = uRam40160018;
  }
  return;
}


