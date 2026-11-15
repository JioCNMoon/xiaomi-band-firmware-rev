/* fusion_ring_code_callback @ 0xc601610 */

void fusion_ring_code_callback(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = (int)*(char *)(param_1 + 0x11);
  uVar1 = uRam0c601658;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    uVar1 = uRam0c60165c;
  }
  func_0x0c12a910(&uStack_28,0x10,uVar1,iVar2);
  func_0x0c12a910(param_2,0x100,uRam0c601660,&uStack_28,*(undefined4 *)(param_1 + 0xc),
                  *(undefined4 *)(param_1 + 4));
  return;
}

