/* QoS_Violation @ 0xc389a38 */

void QoS_Violation(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  
  uVar1 = func_0x0c67e4b0();
  *(undefined2 *)(unaff_r4 + 0x765) = uVar1;
  iVar2 = func_0x0c367470(unaff_r4 + 8,unaff_r4 + 0x75f,9);
  if (iVar2 != 9) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c389a80,uRam0c389a7c,uVar3);
  }
  *(int *)(unaff_r4 + 0x752) = *(int *)(unaff_r4 + 0x752) + 1;
  return;
}

