// FUN_0c13d9bc @ 0xc13d9bc  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c13da26) */
/* WARNING: Removing unreachable block (ram,0x0c13da28) */
/* WARNING: Removing unreachable block (ram,0x0c13da2c) */
/* WARNING: Removing unreachable block (ram,0x0c13da30) */

undefined4 FUN_0c13d9bc(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  func_0x0c141b40();
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)param_2 = *param_1;
  *(undefined1 *)((int)param_2 + 1) = param_1[1];
  pcVar3 = *(code **)(param_1 + 8);
  param_2[2] = pcVar3;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  if ((pcVar3 != (code *)0x0) && (pcVar3 = *(code **)(pcVar3 + 8), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_2);
    func_0x0c141b50();
    return 0;
  }
  iVar1 = func_0x0c124180(0x2cb2b188,0x53,0);
  if (iVar1 == 0) {
    func_0x0c124180(0x2cb2b1ac,0x3c,0);
    func_0x0c124180(0x2cb2b1ac,0x40,pcVar3);
    return 0xffffffa1;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      uVar2 = func_0x0c139f8c();
      return uVar2;
    }
    return 0;
  }
  return 0x2ccc0c6c;
}


