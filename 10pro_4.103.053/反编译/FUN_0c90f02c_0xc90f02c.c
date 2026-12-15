// FUN_0c90f02c @ 0xc90f02c  (thumb)

void FUN_0c90f02c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_50;
  char acStack_4c [2];
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  pcVar3 = (char *)func_0x0c597308(0x200eb6ec);
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      return;
    }
    if (param_1 == *(int *)(pcVar3 + 4)) break;
    pcVar3 = (char *)func_0x0c597628(0x200eb6ec,pcVar3);
  }
  iVar5 = *(int *)(pcVar3 + 0x34);
  if (iVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd9fb4,0x2ccd9a68,0x2ce063d4);
    return;
  }
  puVar6 = *(undefined4 **)(pcVar3 + 0xc);
  if (*(code **)(pcVar3 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c90f064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(pcVar3 + 0x1c))(pcVar3,iVar5,puVar6);
    return;
  }
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccd9b3c,0x2ccd9a68,0x2ce063b8,*pcVar3);
    cVar1 = *pcVar3;
    if (cVar1 != '\x01') {
      return;
    }
    iVar4 = func_0x0c597210(iVar5,0);
    if (iVar4 != 0) {
      func_0x0c596e18(acStack_4c,0,0x2c);
      uStack_50 = puVar6[1];
      uStack_48 = 0xff;
      uStack_4a = 0xffff;
      uStack_40 = puVar6[2];
      uStack_38 = *puVar6;
      uStack_2f = CONCAT11(1,(undefined1)uStack_2f);
      uStack_2d = *(undefined1 *)(puVar6 + 3);
      uStack_2c = *(undefined2 *)((int)puVar6 + 0xd);
      uStack_2a = *(undefined1 *)((int)puVar6 + 0xf);
      uStack_24 = 0x11c;
      acStack_4c[0] = cVar1;
      FUN_0c911124(iVar4,&uStack_50);
      return;
    }
    func_0x0c5972e8();
    func_0x0c597388(iVar5);
    func_0x0c597290(iVar5,2,0);
    uVar2 = FUN_0c8fcb48();
    func_0x0c596248(iVar5,uVar2,0x200007d1);
    uStack_40 = puVar6[1];
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = CONCAT31(uStack_38._1_3_,0xff);
    uStack_2f = *(undefined2 *)((int)puVar6 + 9);
    uStack_3c = 0xffff0001;
    uStack_30 = *(undefined1 *)(puVar6 + 2);
    uStack_1e = 1;
    uStack_2d = *(undefined1 *)((int)puVar6 + 0xb);
    uStack_1d = *(undefined1 *)(puVar6 + 3);
    uStack_28 = *puVar6;
    FUN_0c9107e8(iVar5,&uStack_40);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd9b18,0x2ccd9a68,0x2ce063b8);
  return;
}


