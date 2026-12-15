// FUN_0c9c2928 @ 0xc9c2928  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9c2928(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int in_r12;
  int iVar5;
  
  if (in_r12 - param_2 < param_3) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    pbVar3 = (byte *)param_1[2];
  }
  else {
    pbVar3 = (byte *)((int)param_1 + 1);
  }
  iVar5 = param_4;
  if (param_2 < 0x7fffffe7) {
    uVar4 = param_3 + param_2;
    if (param_3 + param_2 < param_2 << 1) {
      uVar4 = param_2 << 1;
    }
    if (10 < uVar4) {
      uVar4 = (uVar4 + 0x10 & 0xfffffff0) >> 1;
      uVar1 = FUN_0c9c1e5c();
      goto joined_r0x0c9c29b2;
    }
    uVar4 = 5;
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0xffffffef;
    uVar4 = 0x7ffffff7;
  }
  uVar1 = FUN_0c9c1e5c(uVar2);
joined_r0x0c9c29b2:
  if (param_5 == 0) {
    param_4 = param_4 - param_6;
  }
  else {
    func_0x0cbbb490(uVar1,pbVar3,param_5);
    param_4 = (param_4 - param_6) - param_5;
  }
  if (param_4 != 0) {
    func_0x0cbbb490(param_5 + param_7 + uVar1,pbVar3 + param_5 + param_6,param_4,param_7,iVar5);
  }
  if (param_2 != 10) {
    FUN_0c9c1eac(pbVar3,param_2 + 1);
  }
  param_1[2] = uVar1;
  *param_1 = uVar4 << 1 | 1;
  return;
}


