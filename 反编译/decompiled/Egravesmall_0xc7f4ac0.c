/* Egravesmall @ 0xc7f4ac0 */

void Egravesmall(int param_1)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined1 auStack_10 [4];
  undefined1 uStack_c;
  
  coprocessor_function2(0xd,0xf,4,in_cr11,in_cr11,in_cr0);
  uStack_c = *(undefined1 *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 == (int *)0x0) {
    func_0x0c8547b0(2,uRam0c7f4b00,uRam0c7f4afc,0xeb);
  }
  else {
    auStack_10[0] = 2;
    (**(code **)(*piVar1 + 0xac))(piVar1,uRam0c7f4af8,auStack_10);
  }
  return;
}

