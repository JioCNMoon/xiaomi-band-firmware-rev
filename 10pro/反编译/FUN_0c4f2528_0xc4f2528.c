// FUN_0c4f2528 @ 0xc4f2528  (thumb)

void FUN_0c4f2528(undefined4 param_1,ushort *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined2 uStack_b8;
  undefined2 auStack_b6 [7];
  undefined4 auStack_a8 [33];
  
  iVar9 = *(int *)(param_2 + 2);
  uVar3 = FUN_0c4f7738(*(undefined4 *)(param_2 + 4),iVar9);
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  uVar4 = func_0x0c4c8d58(param_1,0);
  uVar8 = (uint)*param_2;
  if (uVar8 == 6) {
    uVar10 = 0x3d;
    uVar6 = 0x2cbbd56c;
  }
  else if (uVar8 < 7) {
    if (uVar8 - 3 < 3) {
      if ((byte)param_2[0x13] == 0) {
        uVar10 = 0x1c;
        uVar6 = 0x2cbbd5a0;
      }
      else {
        uVar6 = 0x2cbbd5f4;
        if ((byte)param_2[0x13] - 2 < 2) {
          uVar6 = 0x2cbbd5cc;
        }
        uVar10 = 0x1c;
      }
    }
    else {
      uVar10 = 0x1c;
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0x2cbbd53c;
    if ((uVar8 - 7 & 0xffff) < 2) {
      uVar10 = 0x46;
    }
    else {
      uVar10 = 0x1c;
      uVar6 = 0;
    }
  }
  func_0x0c4c7fa0(uVar4,uVar6);
  func_0x0c4c9188(uVar4,2,0,uVar10);
  FUN_0c130d20(6,0x2cbbd624,0x2cb7aa24,0x2cd2b624,*param_2,iVar9,(char)param_2[0x13]);
  uVar4 = FUN_0c4f0d50(param_1,param_2);
  uStack_b8 = 0;
  auStack_b6[0] = 0;
  cVar1 = FUN_0c4ba58c(1);
  iVar5 = FUN_0c3fb858();
  FUN_0c130d20(6,0x2cbbd650,0x2cb7aa24,0x2cd2b624,cVar1,iVar9);
  switch(iVar9) {
  case 9:
    iVar9 = FUN_0c4f7af4(uVar3,9,4);
    uVar3 = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(uVar3,0x140);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8bf8(uVar3,3);
    FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
    uVar10 = FUN_0c125c38(0x2cbbd66c);
    func_0x0c4c8d60(uVar3,0x2cbbd680,uVar10,iVar9 / 0x3c,iVar9 % 0x3c);
    func_0x0c4c9188(uVar3,2,0,0x1a8);
    func_0x0c4c8420(uVar3,0x130);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c8830(uVar3,2,0);
    if (cVar1 == '\x02') {
      func_0x0c4c8960(uVar3,1);
    }
    uVar10 = 0xed;
    uVar3 = 0x13c;
    goto code_r0x0c4f27ce;
  case 10:
    uVar3 = FUN_0c4f7af4(uVar3,10,4);
    uVar10 = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(uVar10,0x140);
    func_0x0c4c8830(uVar10,2,0);
    func_0x0c4c8bf8(uVar10,3);
    FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
    uVar6 = FUN_0c125c54(0x2cbbd6ac,0x2cbbd690,uVar3);
    func_0x0c4c8d60(uVar10,uVar6,uVar3);
    func_0x0c4c9188(uVar10,2,0,0x1a6);
    if (cVar1 == '\x02') {
      func_0x0c4c8960(uVar10,1);
    }
    uVar10 = 0xe1;
    uVar3 = 0x141;
    goto code_r0x0c4f27ce;
  case 0xb:
    uVar2 = FUN_0c4f7af4(uVar3,0xb,4);
    FUN_0c4c3e48(uVar2,&uStack_b8,auStack_b6);
    uVar3 = func_0x0c4c8f30(param_1);
    func_0x0c4c9188(uVar3,2,0,0x1a8);
    FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar3,0x140);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8980(auStack_a8,0,0x80);
    uVar10 = FUN_0c125c54(0x2cbbd6e0,0x2cbbd6c8,auStack_b6[0]);
    FUN_0c12a8bc(auStack_a8,0x7f,uVar10,uStack_b8,auStack_b6[0]);
    FUN_0c130d20(6,0x2cbbd6f8,0x2cb7aa24,0x2cd2b624,auStack_a8);
    func_0x0c4c9490(uVar3,auStack_a8);
    uVar10 = 0xe1;
    uVar3 = 0x138;
code_r0x0c4f27ce:
    func_0x0c4c9188(uVar4,2,0,uVar3);
    FUN_0c3ff898(uVar4,0x2010d0d8,0xff,0);
    uVar3 = FUN_0c4eef08(param_1,*param_2,(char)param_2[0x13]);
    func_0x0c4c9188(uVar3,2,0,uVar10);
    FUN_0c3ff898(uVar3,0x2010d0b4,0xff,0);
    return;
  case 0xc:
    uVar6 = 0xff;
    uVar10 = 0xed;
    uVar7 = 0xfb;
    break;
  default:
    uVar6 = 0x112;
    uVar10 = 0xb8;
    uVar7 = 0x10e;
    break;
  case 0xe:
  case 0xf:
    uVar6 = 0x10a;
    uVar10 = 0x16b;
    uVar7 = 0x106;
  }
  if (*param_2 == 6) {
    switch(iVar5) {
    case 9:
    case 0x12:
      __proto__(uVar4);
      func_0x0c4c9188(uVar4,2,0xc,uVar6);
      goto code_r0x0c4f265c;
    default:
      func_0x0c4c9188(uVar4,2,0);
      break;
    case 0xe:
    case 0xf:
    case 0x18:
      func_0x0c4c9188(uVar4,2,0xffffffe2);
    }
    uVar4 = FUN_0c4eef08(param_1,*param_2,(char)param_2[0x13]);
    func_0x0c4c9188(uVar4,2,0,uVar10);
  }
  else {
    func_0x0c4c9188(uVar4,2,0,uVar7);
code_r0x0c4f265c:
    uVar4 = FUN_0c4eef08(param_1,*param_2,(char)param_2[0x13]);
    func_0x0c4c9188(uVar4,2,0,uVar10);
    if ((*param_2 == 6) && (iVar5 == 9)) {
      func_0x0c4c80e8(uVar4,100);
    }
  }
  if ((iVar9 == 0xc) && (lVar11 = FUN_0c4ba58c(1), lVar11 != 2)) {
    uVar3 = FUN_0c4f7af4(uVar3,0xc,4);
    auStack_a8[0] = uVar3;
    uVar4 = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c8bf8(uVar4,3);
    FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
    uVar10 = FUN_0c125c54(uRam2cd276a8,uRam2cd276ac,uVar3);
    func_0x0c4c8d60(uVar4,uVar10,uVar3);
    func_0x0c4c9188(uVar4,2,0,0x19e);
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c8830(uVar4,2,0);
  }
  return;
}


