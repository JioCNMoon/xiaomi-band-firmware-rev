//  @ 0xc38d730  (thumb)

void FUN_0c38d730(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    fVar2 = (float)(longlong)param_2;
    func_0x0c3f04a0(uVar1,0);
    func_0x0c3f04a0(fVar2,*(undefined4 *)(param_1 + 8),1);
    func_0x0c3f04a0(fVar2,*(undefined4 *)(param_1 + 8),2);
    func_0x0c3f04a0(fVar2,*(undefined4 *)(param_1 + 8),3);
  }
  else if (param_3 == 1) {
    func_0x0c3f066c((float)(longlong)param_2,uVar1,8);
  }
  else {
    func_0x0c3f00ac(uVar1,8);
  }
  return;
}


