// FUN_0c46872e @ 0xc46872e  (thumb)

void FUN_0c46872e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 == 0x56) {
    func_0x0c4c91b0(param_4,2);
    param_1 = unaff_r4[7];
  }
  fVar6 = (86.0 - (float)(longlong)param_2) / 62.0;
  *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar6 * 255.0) * (int)(fVar6 * 255.0);
  func_0x0c4c8e30(param_1,*(undefined1 *)(unaff_r7 + 4),0);
  iVar4 = (int)(-fVar6 * 80.0 + 160.0);
  uVar2 = unaff_r4[1];
  if ((int)unaff_r4[0x1f] < 1) {
    iVar3 = 0x100;
  }
  else {
    iVar3 = (iVar4 << 8) / (int)unaff_r4[0x1f];
  }
  *(int *)(unaff_r7 + 4) = iVar4;
  func_0x0c4c81b8(uVar2,iVar3);
  func_0x0c4c8628(unaff_r4[1],*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9188(unaff_r4[1],2,0,param_2);
  func_0x0c4c8ef0(unaff_r4[2],unaff_r4[1],0xe,0);
  func_0x0c4c8ef0(unaff_r4[3],unaff_r4[2],0xe,0);
  if (param_2 < 0x43) {
    func_0x0c4c8e30(unaff_r4[2],0);
    func_0x0c4c8e30(unaff_r4[3],0);
    func_0x0c4c9188(unaff_r4[7],2,0,(int)((1.0 - fVar6) * 142.0));
    if (param_2 == 0x18) {
      func_0x0c4c8960(*unaff_r4,0x10);
      func_0x0c4c8960(unaff_r4[1],1);
      func_0x0c4c8960(unaff_r4[2],1);
      func_0x0c4c8960(unaff_r4[3],1);
      return;
    }
  }
  else {
    fVar5 = (1.0 - (86.0 - (float)(longlong)param_2) / 20.0) * 255.0;
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar5) * (int)fVar5;
    uVar1 = *(undefined1 *)(unaff_r7 + 4);
    func_0x0c4c8e30(unaff_r4[2],uVar1,0);
    func_0x0c4c8e30(unaff_r4[3],uVar1,0);
    func_0x0c4c9188(unaff_r4[7],2,0,(int)((1.0 - fVar6) * 142.0));
  }
  return;
}


