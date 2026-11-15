/* proxytunnel @ 0xc12d6b2 */

void proxytunnel(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = uRam0c12d6ec;
  uVar2 = uRam0c12d6e8;
  uVar1 = uRam0c12d6e4;
  *param_1 = uRam0c12d6dc;
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 2) = uVar3;
  *(undefined4 *)(param_1 + 3) = param_2;
  return;
}

