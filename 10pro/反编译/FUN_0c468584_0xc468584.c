// FUN_0c468584 @ 0xc468584  (thumb)

void FUN_0c468584(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x2cb887a0;
  }
  else if (param_1[7] == 0) {
    uVar2 = 0x2cb9e04c;
  }
  else if (param_1[1] == 0) {
    uVar2 = 0x2cb9e078;
  }
  else if (param_1[2] == 0) {
    uVar2 = 0x2cb9e090;
  }
  else if (param_1[3] == 0) {
    uVar2 = 0x2cb9e0ac;
  }
  else {
    iVar1 = func_0x0c4c86e0(param_1[7],1);
    if (iVar1 != 0) {
      if (param_2 == 0x56) {
        func_0x0c4c91b0(param_1[1],2);
        func_0x0c4c8960(param_1[2],1);
        func_0x0c4c8960(param_1[3],1);
        func_0x0c4c8960(iVar1,1);
        func_0x0c4c9188(param_1[7],2,0);
      }
      fVar5 = ((float)(longlong)param_2 - 86.0) / 274.0;
      fVar3 = fVar5 * 255.0;
      func_0x0c4c8e30(param_1[7],(uint)(0.0 < fVar3) * (int)fVar3 & 0xff,0);
      iVar4 = (int)(-fVar5 * 80.0 + 160.0);
      func_0x0c4c81b8(param_1[1],0x100,iVar4);
      func_0x0c4c8628(param_1[1],iVar4);
      func_0x0c4c9188(param_1[1],2,0,param_2);
      if (param_2 == 0x168) {
        func_0x0c4c91b0(iVar1,1);
        func_0x0c4c8960(param_1[1],1);
        func_0x0c4c8960(*param_1,0x10);
      }
      return;
    }
    uVar2 = 0x2cb9e0c8;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21d38,uVar2);
  return;
}


