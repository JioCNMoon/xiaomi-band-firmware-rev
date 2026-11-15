//  @ 0xc261f04  (thumb)

void FUN_0c261f04(uint param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [24];
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  short sStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  char cStack_2a;
  
  if (param_3 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  uStack_40 = 0;
  bStack_3c = 0;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_38 = 0;
  sStack_36 = 0;
  uStack_34 = 0;
  uStack_32 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = 0;
  uStack_2c = 0;
  cStack_2a = '\0';
  FUN_0c26082c(param_1,param_2,&uStack_40);
  cVar1 = *(char *)(param_2 * 0x28 + 0x200a79e1);
  puVar7 = *(undefined4 **)(param_2 * 0x28 + 0x200a79f0);
  if (puVar7 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)func_0x0c0645fa(*puVar7,puVar7[1],CONCAT22(uStack_38,uStack_3a));
  }
  if (1 < (byte)(cVar1 - 1U)) {
    if (cVar1 != '\t') {
      if ((cStack_2a != '\0') && (sStack_36 == 0)) {
        if (puVar7 != (undefined4 *)0x0) {
          uStack_48 = CONCAT22(uStack_30,uStack_32);
          uStack_44 = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
          func_0x0c068350(param_3,param_4,puVar7,0);
          return;
        }
        uStack_48 = param_2;
        func_0x0c06b0e8(3,0x2c6b534c,0x2c6bf31a,0x2c6b7070);
        return;
      }
      goto code_r0x0c261fba;
    }
    goto LAB_0c262110;
  }
code_r0x0c261fba:
  uVar2 = uStack_40._2_2_;
  switch(cVar1) {
  case '\x01':
    if (puVar7 == (undefined4 *)0x0) {
      uStack_48 = param_2;
      func_0x0c06b0e8(3,0x2c6b5374,0x2c6bf31a,0x2c6b7070);
    }
    else {
      uStack_48 = CONCAT22(uStack_30,uStack_32);
      uStack_44 = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
      func_0x0c068350(param_3,param_4,puVar7,1);
    }
    break;
  case '\x02':
    if (puVar7 == (undefined4 *)0x0) {
      uStack_48 = param_2;
      func_0x0c06b0e8(3,0x2c6b539c,0x2c6bf31a,0x2c6b7070);
    }
    else {
      uStack_48 = CONCAT22(uStack_30,uStack_32);
      uStack_44 = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
      func_0x0c068350(param_3,param_4,puVar7,2);
    }
    break;
  case '\x03':
    uStack_48 = (uint)CONCAT11(uStack_3b,bStack_3c);
    func_0x0c068350(param_3,param_4,0x2c6b5448,uStack_40._2_2_ + (short)uStack_40 * 0x3c);
    break;
  case '\x04':
    uVar5 = uStack_40 & 0xffff;
    uVar4 = func_0x0c0645fa(0x2c6b53f4,0x2c6b53e0,uVar5);
    func_0x0c068350(auStack_60,0x20,uVar4,uVar5);
    uVar4 = func_0x0c0645fa(0x2c6b541c,0x2c6b5408,uVar2);
    func_0x0c068350(auStack_80,0x20,uVar4,uVar2);
    if (uVar5 == 0) {
      func_0x0c068350(param_3,param_4,0x2c7b6878,auStack_80);
    }
    else if (uVar2 == 0) {
      func_0x0c068350(param_3,param_4,0x2c7b6878,auStack_60);
    }
    else {
      uVar4 = func_0x0c0645e0(0x2c6b5430);
      func_0x0c068350(param_3,param_4,uVar4,auStack_60,auStack_80);
    }
    break;
  case '\x05':
    uVar5 = uStack_40 >> 0x10 & 0xff;
    uVar6 = (uint)bStack_3c;
    iVar3 = func_0x0c2e6c94();
    if (iVar3 == 0) {
      uStack_48 = uVar6;
      func_0x0c068350(param_3,param_4,0x2c6b53d0,uVar5);
    }
    else {
      uStack_48 = uVar5;
      func_0x0c068350(param_3,param_4,0x2c6b53c4,uVar6);
    }
    break;
  case '\x06':
    uStack_44 = 0;
    uStack_48 = (uint)uStack_40._2_2_;
    func_0x0c068350(param_3,param_4,0x2c6b5450,uStack_40 & 0xffff);
  case '\t':
LAB_0c262110:
    if (puVar7 == (undefined4 *)0x0) {
      uStack_48 = param_2;
      func_0x0c06b0e8(3,0x2c6b5460,0x2c6bf31a,0x2c6b7070);
    }
    else {
      uVar4 = func_0x0c486638(CONCAT22(uStack_30,uStack_32),
                              CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e)));
      func_0x0c068350(param_3,param_4,puVar7,uVar4);
    }
    break;
  case '\a':
    uVar4 = FUN_0c25fb84(param_1 & 0xff);
    func_0x0c068350(param_3,param_4,0x2c7b6878,uVar4);
    break;
  default:
    if (puVar7 == (undefined4 *)0x0) {
      uStack_48 = param_2;
      func_0x0c06b0e8(3,0x2c6b548c,0x2c6bf31a,0x2c6b7070);
    }
    else {
      uStack_48 = CONCAT22(uStack_30,uStack_32);
      uStack_44 = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
      func_0x0c068350(param_3,param_4,puVar7,0);
    }
  }
  return;
}


