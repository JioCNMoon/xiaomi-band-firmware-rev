/* opendir @ 0xc174424 */

void opendir(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iStack00000004;
  
  iStack00000004 = 0;
  while (iVar2 = func_0x0c4c91c4(&stack0x00000004), 0 < iVar2) {
    func_0x0c135d60(unaff_r4 * iStack00000004);
  }
  func_0x0c4c8414(0x41,uRam0c174470);
  uVar1 = uRam0c174474;
  do {
    func_0x0c15fcd0(0xf);
    uVar3 = A0F(0xffff,0,0xffffffff);
    func_0x0c4c8414(0x4c1,uVar1,uVar3);
  } while( true );
}

