// FUN_0c1676f4 @ 0xc1676f4  (thumb)

void FUN_0c1676f4(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined2 uStack_40;
  int iStack_38;
  
  if (param_1 == (byte *)0x0) {
    pbVar1 = (byte *)FUN_0c175b60(0x20101354);
    if (pbVar1 != (byte *)0x0) {
      if (param_2 == 0) {
        do {
          pbVar1[0xe] = pbVar1[0xe] | 2;
          if (pbRam20101360 == pbVar1) {
            uRam20101364 = 0;
          }
          if (*pbVar1 - 1 < 2) {
            iVar3 = *(int *)(pbVar1 + 0x70);
            pbVar1[0x7c] = 0;
            pbVar1[0x7d] = 0;
            pbVar1[0x7e] = 0;
            pbVar1[0x7f] = 0;
            if (iVar3 != 0) {
              pbVar1[0x70] = 0;
              pbVar1[0x71] = 0;
              pbVar1[0x72] = 0;
              pbVar1[0x73] = 0;
              func_0x0c196174(iVar3,0x16,pbVar1);
              FUN_0c17a1f8(&pbStack_48,0,0x1c);
              uStack_40 = 0x16;
              pbStack_48 = pbVar1;
              pbStack_44 = pbVar1;
              iStack_38 = iVar3;
              iVar3 = func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,1);
              if (iVar3 == 1) {
                func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,0);
              }
            }
            iVar3 = *(int *)(pbVar1 + 0x78);
            pbVar1[0x74] = 0;
            pbVar1[0x75] = 0;
            pbVar1[0x76] = 0;
            pbVar1[0x77] = 0;
            if (iVar3 != 0) {
              pbVar1[0x78] = 0;
              pbVar1[0x79] = 0;
              pbVar1[0x7a] = 0;
              pbVar1[0x7b] = 0;
              func_0x0c196174(iVar3,0x16,pbVar1);
              FUN_0c17a1f8(&pbStack_48,0,0x1c);
              uStack_40 = 0x16;
              pbStack_48 = pbVar1;
              pbStack_44 = pbVar1;
              iStack_38 = iVar3;
              iVar3 = func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,1);
              if (iVar3 == 1) {
                func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,0);
              }
            }
          }
          pbVar1 = (byte *)FUN_0c175b80(0x20101354,pbVar1);
        } while (pbVar1 != (byte *)0x0);
      }
      else {
        do {
          while( true ) {
            pbVar1[0xe] = pbVar1[0xe] | 2;
            if (pbVar1 == pbRam20101360) {
              uRam20101364 = 0;
            }
            if (*pbVar1 - 1 < 2) break;
LAB_0c1677ec:
            pbVar1 = (byte *)FUN_0c175b80(0x20101354,pbVar1);
            if (pbVar1 == (byte *)0x0) {
              uRam20101364 = 0;
              return;
            }
          }
          iVar3 = *(int *)(pbVar1 + 0x70);
          if (param_2 == *(int *)(pbVar1 + 0x7c)) {
            pbVar1[0x7c] = 0;
            pbVar1[0x7d] = 0;
            pbVar1[0x7e] = 0;
            pbVar1[0x7f] = 0;
          }
          if (iVar3 != 0) {
            pbVar1[0x70] = 0;
            pbVar1[0x71] = 0;
            pbVar1[0x72] = 0;
            pbVar1[0x73] = 0;
            func_0x0c196174(iVar3,0x16,pbVar1);
            FUN_0c17a1f8(&pbStack_48,0,0x1c);
            uStack_40 = 0x16;
            pbStack_48 = pbVar1;
            pbStack_44 = pbVar1;
            iStack_38 = iVar3;
            iVar3 = func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,1);
            if (iVar3 == 1) {
              func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,0);
            }
          }
          if (param_2 == *(int *)(pbVar1 + 0x74)) {
            pbVar1[0x74] = 0;
            pbVar1[0x75] = 0;
            pbVar1[0x76] = 0;
            pbVar1[0x77] = 0;
          }
          iVar3 = *(int *)(pbVar1 + 0x78);
          if (iVar3 == 0) goto LAB_0c1677ec;
          pbVar1[0x78] = 0;
          pbVar1[0x79] = 0;
          pbVar1[0x7a] = 0;
          pbVar1[0x7b] = 0;
          func_0x0c196174(iVar3,0x16,pbVar1);
          FUN_0c17a1f8(&pbStack_48,0,0x1c);
          uStack_40 = 0x16;
          pbStack_48 = pbVar1;
          pbStack_44 = pbVar1;
          iStack_38 = iVar3;
          iVar3 = func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,1);
          if (iVar3 != 1) goto LAB_0c1677ec;
          func_0x0c1961f4(pbVar1 + 0xb4,&pbStack_48,0);
          pbVar1 = (byte *)FUN_0c175b80(0x20101354,pbVar1);
        } while (pbVar1 != (byte *)0x0);
      }
    }
    uRam20101364 = 0;
    return;
  }
  param_1[0xe] = param_1[0xe] | 2;
  if (param_1 == pbRam20101360) {
    uRam20101364 = 0;
  }
  if (1 < *param_1 - 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x70);
  if (param_2 == 0) {
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
    if (iVar3 != 0) {
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      param_1[0x73] = 0;
      func_0x0c196174(iVar3,0x16,param_1);
      FUN_0c17a1f8(&pbStack_48,0,0x1c);
      uStack_40 = 0x16;
      pbStack_48 = param_1;
      pbStack_44 = param_1;
      iStack_38 = iVar3;
      iVar3 = func_0x0c1961f4(param_1 + 0xb4,&pbStack_48,1);
      if (iVar3 == 1) {
        func_0x0c1961f4(param_1 + 0xb4,&pbStack_48,0);
      }
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7c);
    bVar4 = param_2 == iVar2;
    if (bVar4) {
      iVar2 = 0;
    }
    if (bVar4) {
      *(int *)(param_1 + 0x7c) = iVar2;
    }
    if (iVar3 != 0) {
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      param_1[0x73] = 0;
      func_0x0c196174(iVar3,0x16,param_1);
      FUN_0c17a1f8(&pbStack_48,0,0x1c);
      uStack_40 = 0x16;
      pbStack_48 = param_1;
      pbStack_44 = param_1;
      iStack_38 = iVar3;
      iVar3 = func_0x0c1961f4(param_1 + 0xb4,&pbStack_48,1);
      if (iVar3 == 1) {
        func_0x0c1961f4(param_1 + 0xb4,&pbStack_48,0);
      }
    }
    if (param_2 != *(int *)(param_1 + 0x74)) {
      iVar3 = *(int *)(param_1 + 0x78);
      goto joined_r0x0c1679b0;
    }
  }
  iVar3 = *(int *)(param_1 + 0x78);
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
joined_r0x0c1679b0:
  if (iVar3 != 0) {
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    func_0x0c196174(iVar3,0x16,param_1);
    FUN_0c17a1f8(&pbStack_48,0,0x1c);
    uStack_40 = 0x16;
    pbStack_48 = param_1;
    pbStack_44 = param_1;
    iStack_38 = iVar3;
    iVar3 = func_0x0c1961f4(param_1 + 0xb4,&pbStack_48,1);
    if (iVar3 == 1) {
      func_0x0c1961f4(param_1 + 0xb4,&pbStack_48,0);
    }
  }
  return;
}


