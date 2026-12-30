// FUN_0c09dc8c @ 0xc09dc8c  (thumb)

void FUN_0c09dc8c(byte *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined2 uStack_40;
  byte *pbStack_38;
  
  if (param_1 == (byte *)0x0) {
    pbVar3 = (byte *)FUN_0c0a9e18(0x201031bc);
    if (pbVar3 != (byte *)0x0) {
      if (param_2 == (byte *)0x0) {
        do {
          pbVar3[0xe] = pbVar3[0xe] | 2;
          if (pbRam201031c8 == pbVar3) {
            uRam201031cc = 0;
          }
          if (*pbVar3 - 1 < 2) {
            pbVar2 = *(byte **)(pbVar3 + 0x70);
            pbVar3[0x7c] = 0;
            pbVar3[0x7d] = 0;
            pbVar3[0x7e] = 0;
            pbVar3[0x7f] = 0;
            if (pbVar2 != (byte *)0x0) {
              pbVar3[0x70] = 0;
              pbVar3[0x71] = 0;
              pbVar3[0x72] = 0;
              pbVar3[0x73] = 0;
              func_0x0c0c7dd0(pbVar2,0x14,pbVar3);
              FUN_0c0ada24(&pbStack_48,0,0x1c);
              uStack_40 = 0x14;
              pbStack_48 = pbVar3;
              pbStack_44 = pbVar3;
              pbStack_38 = pbVar2;
              iVar1 = func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,1);
              if (iVar1 == 1) {
                func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,0);
              }
            }
            iVar1 = *(int *)(pbVar3 + 0x78);
            pbVar3[0x74] = 0;
            pbVar3[0x75] = 0;
            pbVar3[0x76] = 0;
            pbVar3[0x77] = 0;
            if (iVar1 != 0) {
              pbVar3[0x78] = 0;
              pbVar3[0x79] = 0;
              pbVar3[0x7a] = 0;
              pbVar3[0x7b] = 0;
              func_0x0c0c7dd0(iVar1,0x14,pbVar3);
              FUN_0c0ada24(&pbStack_48,0,0x1c);
              uStack_40 = 0x14;
              pbStack_48 = pbVar3;
              pbStack_44 = pbVar3;
              pbStack_38 = param_2;
              iVar1 = func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,1);
              if (iVar1 == 1) {
                func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,0);
              }
            }
          }
          pbVar3 = (byte *)FUN_0c0a9e38(0x201031bc,pbVar3);
        } while (pbVar3 != (byte *)0x0);
      }
      else {
        do {
          pbVar3[0xe] = pbVar3[0xe] | 2;
          if (pbVar3 == pbRam201031c8) {
            uRam201031cc = 0;
          }
          if (*pbVar3 - 1 < 2) {
            if (param_2 == *(byte **)(pbVar3 + 0x7c)) {
              pbVar3[0x7c] = 0;
              pbVar3[0x7d] = 0;
              pbVar3[0x7e] = 0;
              pbVar3[0x7f] = 0;
            }
            if (param_2 == *(byte **)(pbVar3 + 0x70)) {
              pbVar3[0x70] = 0;
              pbVar3[0x71] = 0;
              pbVar3[0x72] = 0;
              pbVar3[0x73] = 0;
              func_0x0c0c7dd0(param_2,0x14,pbVar3);
              FUN_0c0ada24(&pbStack_48,0,0x1c);
              uStack_40 = 0x14;
              pbStack_48 = pbVar3;
              pbStack_44 = pbVar3;
              pbStack_38 = param_2;
              iVar1 = func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,1);
              if (iVar1 == 1) {
                func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,0);
              }
            }
            pbVar2 = *(byte **)(pbVar3 + 0x74);
            bVar4 = param_2 == pbVar2;
            if (bVar4) {
              pbVar2 = (byte *)0x0;
            }
            if (bVar4) {
              *(byte **)(pbVar3 + 0x74) = pbVar2;
            }
            if (param_2 == *(byte **)(pbVar3 + 0x78)) {
              pbVar3[0x78] = 0;
              pbVar3[0x79] = 0;
              pbVar3[0x7a] = 0;
              pbVar3[0x7b] = 0;
              func_0x0c0c7dd0(param_2,0x14,pbVar3);
              FUN_0c0ada24(&pbStack_48,0,0x1c);
              uStack_40 = 0x14;
              pbStack_48 = pbVar3;
              pbStack_44 = pbVar3;
              pbStack_38 = param_1;
              iVar1 = func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,1);
              if (iVar1 == 1) {
                func_0x0c0c7900(pbVar3 + 0xb4,&pbStack_48,0);
              }
            }
          }
          pbVar3 = (byte *)FUN_0c0a9e38(0x201031bc,pbVar3);
        } while (pbVar3 != (byte *)0x0);
      }
    }
    uRam201031cc = 0;
    return;
  }
  param_1[0xe] = param_1[0xe] | 2;
  if (param_1 == pbRam201031c8) {
    uRam201031cc = 0;
  }
  if (*param_1 - 1 < 2) {
    pbVar3 = *(byte **)(param_1 + 0x70);
    if (param_2 == (byte *)0x0) {
      param_1[0x7c] = 0;
      param_1[0x7d] = 0;
      param_1[0x7e] = 0;
      param_1[0x7f] = 0;
      if (pbVar3 != (byte *)0x0) {
        param_1[0x70] = 0;
        param_1[0x71] = 0;
        param_1[0x72] = 0;
        param_1[0x73] = 0;
        func_0x0c0c7dd0(pbVar3,0x14,param_1);
        FUN_0c0ada24(&pbStack_48,0,0x1c);
        uStack_40 = 0x14;
        pbStack_48 = param_1;
        pbStack_44 = param_1;
        pbStack_38 = pbVar3;
        iVar1 = func_0x0c0c7900(param_1 + 0xb4,&pbStack_48,1);
        if (iVar1 == 1) {
          func_0x0c0c7900(param_1 + 0xb4,&pbStack_48,0);
        }
      }
      pbVar3 = *(byte **)(param_1 + 0x78);
      param_1[0x74] = 0;
      param_1[0x75] = 0;
      param_1[0x76] = 0;
      param_1[0x77] = 0;
      if (pbVar3 == (byte *)0x0) {
        return;
      }
    }
    else {
      pbVar2 = *(byte **)(param_1 + 0x7c);
      bVar4 = param_2 == pbVar2;
      if (bVar4) {
        pbVar2 = (byte *)0x0;
      }
      if (bVar4) {
        *(byte **)(param_1 + 0x7c) = pbVar2;
      }
      if (param_2 == pbVar3) {
        param_1[0x70] = 0;
        param_1[0x71] = 0;
        param_1[0x72] = 0;
        param_1[0x73] = 0;
        func_0x0c0c7dd0(param_2,0x14,param_1);
        FUN_0c0ada24(&pbStack_48,0,0x1c);
        uStack_40 = 0x14;
        pbStack_48 = param_1;
        pbStack_44 = param_1;
        pbStack_38 = param_2;
        iVar1 = func_0x0c0c7900(param_1 + 0xb4,&pbStack_48,1);
        if (iVar1 == 1) {
          func_0x0c0c7900(param_1 + 0xb4,&pbStack_48,0);
        }
      }
      pbVar2 = *(byte **)(param_1 + 0x74);
      pbVar3 = *(byte **)(param_1 + 0x78);
      bVar4 = param_2 == pbVar2;
      if (bVar4) {
        pbVar2 = (byte *)0x0;
      }
      if (bVar4) {
        *(byte **)(param_1 + 0x74) = pbVar2;
      }
      if (param_2 != pbVar3) {
        return;
      }
    }
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    func_0x0c0c7dd0(pbVar3,0x14,param_1);
    FUN_0c0ada24(&pbStack_48,0,0x1c);
    uStack_40 = 0x14;
    pbStack_38 = (byte *)0x0;
    pbStack_48 = param_1;
    pbStack_44 = param_1;
    iVar1 = func_0x0c0c7900(param_1 + 0xb4,&pbStack_48,1);
    if (iVar1 == 1) {
      func_0x0c0c7900(param_1 + 0xb4,&pbStack_48,0);
    }
  }
  return;
}


