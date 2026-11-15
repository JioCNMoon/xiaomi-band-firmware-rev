/* EVENT_BLE_CONNECTED @ 0xc9e8748 */

int EVENT_BLE_CONNECTED(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 in_d16;
  undefined8 in_d27;
  int in_stack_00000030;
  int iStack_8;
  int iStack_4;
  
  if (in_stack_00000030 == 0) {
    VectorShiftLeftInsert(in_d27,in_d16,0x30);
    piVar1 = (int *)func_0x0c60c1b4(0,1,uRam0c9e8794);
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      func_0x0c60b8b8(0,uRam0c9e8798);
      iVar2 = *piVar1;
    }
    func_0x0ca006a4(iVar2,&iStack_8);
    func_0x0c609e10(0,extraout_r1,iStack_8,iStack_8 >> 0x1f);
    func_0x0c609e10(0,extraout_r1_00,iStack_4,iStack_4 >> 0x1f);
    in_stack_00000030 = 2;
  }
  return in_stack_00000030;
}

