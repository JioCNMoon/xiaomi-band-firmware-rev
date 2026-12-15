// FUN_0c70814c @ 0xc70814c  (thumb)

void FUN_0c70814c(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_28;
  int iStack_24;
  
  uVar2 = func_0x0c5965a8();
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  func_0x0c5963e8(uVar2,0x2cc4dbf0);
  uStack_28 = func_0x0c596100(uRam20109d34,0,0x27);
  uVar6 = 8;
  func_0x0c596ac8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c));
  uVar2 = FUN_0c89d658(param_1);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  FUN_0c909364(uVar2,0x20119ea8,0xff,0,uVar6);
  FUN_0ca61a5c(1,&uStack_28);
  if (-iStack_24 < (int)(uint)(*(uint *)(param_2 + 0x10) < uStack_28)) {
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x40),0x666666);
    uVar6 = 0x7f;
    uVar2 = *(undefined4 *)(param_1 + 0x44);
  }
  else {
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x40),0x999999);
    uVar6 = 0xff;
    uVar2 = *(undefined4 *)(param_1 + 0x44);
  }
  func_0x0c596790(uVar2,uVar6,0);
  func_0x0c596ca0(*(undefined4 *)(param_1 + 0x40),1);
  func_0x0c596248(*(undefined4 *)(param_1 + 0x40),0x105,0x25);
  cVar1 = func_0x0c596100(uRam20109d34,0,0x27);
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  uVar6 = *(undefined4 *)(param_1 + 0x44);
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0x58) == '\0') {
      func_0x0c596ac8(uVar2,uVar6,0x11,0xfffffffd,0);
    }
    else {
      func_0x0c596ac8(uVar2,uVar6,0x11,0xfffffffd,0xfffffffe);
    }
LAB_0c708210:
    pcVar4 = *(char **)(param_2 + 8);
    iVar3 = *(int *)(param_1 + 0x44);
  }
  else {
    if (*(char *)(param_1 + 0x58) == '\0') {
      func_0x0c596ac8(uVar2,uVar6,0x14,3,0);
      goto LAB_0c708210;
    }
    func_0x0c596ac8(uVar2,uVar6,0x14,3,0xfffffffe);
    pcVar4 = *(char **)(param_2 + 8);
    iVar3 = *(int *)(param_1 + 0x44);
  }
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    if (iVar3 != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      return;
    }
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  }
  iVar5 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0) {
    if (iVar5 == 0) goto LAB_0c708328;
LAB_0c708312:
    func_0x0c597748(iVar5);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    if (iVar5 != 0) {
      iVar3 = (*(byte *)(param_1 + 0x58) ^ 1) << 2;
      cVar1 = func_0x0c596100(uRam20109d34,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c),0xf,0,8);
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0x11,
                        0xfffffffd,iVar3);
      }
      else {
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c),0xd,0,8);
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0x14,3,iVar3
                       );
      }
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_2 + 8));
      FUN_0c89d674(*(undefined4 *)(param_1 + 0x40));
      return;
    }
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x44) = 0;
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar5 != 0) goto LAB_0c708312;
  }
  if (*(char **)(param_2 + 8) == (char *)0x0) {
    return;
  }
  if (**(char **)(param_2 + 8) == '\0') {
    return;
  }
LAB_0c708328:
  FUN_0c70814c(param_1,param_2);
  return;
}


