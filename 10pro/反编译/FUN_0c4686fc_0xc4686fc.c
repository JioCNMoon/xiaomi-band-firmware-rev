// FUN_0c4686fc @ 0xc4686fc  (thumb)

void FUN_0c4686fc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0x2cb887a0;
  }
  else {
    iVar1 = param_1[7];
    if (iVar1 == 0) {
      uVar3 = 0x2cb9e04c;
    }
    else if (param_1[1] == 0) {
      uVar3 = 0x2cb9e078;
    }
    else if (param_1[2] == 0) {
      uVar3 = 0x2cb9e090;
    }
    else {
      if (param_1[3] != 0) {
        if (param_2 == 0x56) {
          func_0x0c4c91b0(param_1[1],2);
          iVar1 = param_1[7];
        }
        fVar6 = (86.0 - (float)(longlong)param_2) / 62.0;
        func_0x0c4c8e30(iVar1,(uint)(0.0 < fVar6 * 255.0) * (int)(fVar6 * 255.0) & 0xff,0);
        iVar1 = (int)(-fVar6 * 80.0 + 160.0);
        if ((int)param_1[0x1f] < 1) {
          iVar2 = 0x100;
        }
        else {
          iVar2 = (iVar1 << 8) / (int)param_1[0x1f];
        }
        func_0x0c4c81b8(param_1[1],iVar2);
        func_0x0c4c8628(param_1[1],iVar1);
        func_0x0c4c9188(param_1[1],2,0,param_2);
        func_0x0c4c8ef0(param_1[2],param_1[1],0xe,0,0x18);
        func_0x0c4c8ef0(param_1[3],param_1[2],0xe,0,5);
        if (param_2 < 0x43) {
          func_0x0c4c8e30(param_1[2],0);
          func_0x0c4c8e30(param_1[3],0);
          func_0x0c4c9188(param_1[7],2,0,(int)((1.0 - fVar6) * 142.0));
          if (param_2 == 0x18) {
            func_0x0c4c8960(*param_1,0x10);
            func_0x0c4c8960(param_1[1],1);
            func_0x0c4c8960(param_1[2],1);
            func_0x0c4c8960(param_1[3],1);
            return;
          }
        }
        else {
          fVar5 = (1.0 - (86.0 - (float)(longlong)param_2) / 20.0) * 255.0;
          uVar4 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xff;
          func_0x0c4c8e30(param_1[2],uVar4,0);
          func_0x0c4c8e30(param_1[3],uVar4,0);
          func_0x0c4c9188(param_1[7],2,0,(int)((1.0 - fVar6) * 142.0));
        }
        return;
      }
      uVar3 = 0x2cb9e0ac;
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21d20,uVar3);
  return;
}


