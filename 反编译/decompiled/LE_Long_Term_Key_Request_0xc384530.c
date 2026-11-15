/* LE_Long_Term_Key_Request @ 0xc384530 */

void LE_Long_Term_Key_Request(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  iVar1 = func_0x0c367470();
  if (iVar1 != 8) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38456c,uRam0c384564,uVar2);
  }
  unaff_r4[5] = 0;
  return;
}

