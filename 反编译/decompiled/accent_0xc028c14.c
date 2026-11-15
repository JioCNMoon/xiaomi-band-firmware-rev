/* accent @ 0xc028c14 */

void accent(uint param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  piVar1 = piRam0c028c5c;
  iVar3 = *piRam0c028c5c;
  if ((param_1 < 0x5e) && (pcVar2 = *(code **)(iRam0c028c60 + param_1 * 8), pcVar2 != (code *)0x0))
  {
    (*pcVar2)(param_1,param_2,*(undefined4 *)(iRam0c028c60 + param_1 * 8 + 4));
    iVar3 = *(int *)(iVar3 + 0x40);
  }
  else {
    (*pcRam0c028c64)(param_1,param_2,0);
    iVar3 = *(int *)(iVar3 + 0x40);
  }
  if (iVar3 << 0x15 < 0) {
    func_0x0c029400();
  }
  else if (*(int *)(*piVar1 + 0x40) << 0x15 < 0) {
    func_0x0c029400();
  }
  return;
}

