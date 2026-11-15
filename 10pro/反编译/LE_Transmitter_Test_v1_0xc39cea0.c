// LE_Transmitter_Test_v1 @ 0xc39cea0  (FUN_0c3a2658)

undefined4 LE_Transmitter_Test_v1(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (((*(char *)(param_1 + 0xc4) != '\0') || (*(char *)(param_1 + 0x44) == '\0')) ||
     (iVar1 = func_0x0c135784(param_1 + 0x44), iVar1 != 0)) {
    func_0x0c39cdb4(param_1);
  }
  *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_2 + 10);
  if ((*(int *)(param_1 + 0x20) < 1) ||
     (iVar1 = func_0x0c36741c(param_1 + 0x1c,param_1 + 0x38,4), iVar1 == 4)) {
    func_0x0c130d20(6,0x2cb7809c,0x2cb77e40,*(undefined2 *)(param_2 + 8),
                    *(undefined2 *)(param_2 + 10));
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb78088,0x2cb77e40,*puVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


