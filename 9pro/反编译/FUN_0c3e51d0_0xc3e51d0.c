//  @ 0xc3e51d0  (thumb)

undefined4 FUN_0c3e51d0(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 4), iVar3 == 0)) {
    uVar2 = 0x16;
  }
  else {
    fVar4 = (float)FUN_0c3e4fe8((float)(longlong)*(int *)(param_2 + 8) / 1000.0);
    uVar5 = func_0x0c486028(fVar4 * *(float *)(param_2 + 4));
    func_0x0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
    sVar1 = func_0x0c486638();
    func_0x0c1c2e8a(iVar3,0x6a,(int)sVar1,0);
    func_0x0c1c2e8a(iVar3,0x6b,(int)sVar1,0);
    uVar2 = 0;
  }
  return uVar2;
}


