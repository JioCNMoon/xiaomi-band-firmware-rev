// FUN_0c720adc @ 0xc720adc  (thumb)

int FUN_0c720adc(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,char param_5,
                undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_2c;
  char cStack_2b;
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc2222c);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc271ac,0x2cd9e9f8,param_1);
    }
    return 2;
  }
  iVar1 = *(int *)(iVar1 + 0x27c);
  *(short *)(iVar1 + 0x48) = (short)param_1;
  if (param_5 == '\x03') {
    uVar2 = FUN_0c714708(0x2cc2222c);
    iVar5 = 1;
    if (uVar2 < 4) {
      iVar6 = 2;
      goto LAB_0c720b18;
    }
    uVar3 = 0x2cb3e090;
  }
  else {
    uVar2 = FUN_0c714708(0x2cc2222c);
    if (uVar2 < 4) {
      iVar5 = 0;
      iVar6 = 0;
      goto LAB_0c720b18;
    }
    uVar3 = 0x2cb3e090;
    if (param_5 == '\x02') {
      uVar3 = 0x2ccb24b4;
    }
    iVar5 = 0;
  }
  uVar4 = 0x2cc27210;
  iVar6 = iVar5 << 1;
  if (*(char *)(iVar1 + iVar5 * 0x18 + 0x17) != '\0') {
    uVar4 = 0x2cc271ec;
  }
  FUN_0c6427d0(0x2cc271f4,uVar3,uVar4);
LAB_0c720b18:
  if (*(char *)(iVar1 + (iVar6 + iVar5) * 8 + 0x17) == '\0') {
    iVar1 = FUN_0c714708(0x2cc2222c);
    if (iVar1 != 0) {
      uVar3 = 0x2cb3e090;
      if (param_5 == '\x02') {
        uVar3 = 0x2ccb24b4;
      }
      FUN_0c6427d0(0x2cc27348,uVar3);
    }
    iVar1 = 7;
  }
  else {
    if (param_4 != 0x10) {
      return 6;
    }
    uVar2 = FUN_0c714708(0x2cc2222c);
    if (4 < uVar2) {
      FUN_0c6427f4(0x2cc12a78,param_2,6);
    }
    uVar2 = FUN_0c714708(0x2cc2222c);
    if (4 < uVar2) {
      FUN_0c6427f4(0x2cb3ca28,param_3,0x10);
    }
    uVar2 = FUN_0c714708(0x2cc2222c);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc2736c,param_5,param_6);
    }
    uVar2 = FUN_0c714708(0x2cc2222c);
    if (2 < uVar2) {
      FUN_0c6427d0(0x2cc272bc,0x2cd9e9f8,param_1,*param_2,param_2[1],param_2[2],param_2[3],
                   param_2[4],param_2[5]);
    }
    func_0x0c4c8db0(iVar1 + 0x41,param_2,6);
    func_0x0c4c8db0(iVar1 + 0x31,param_3,0x10);
    *(char *)(iVar1 + 0x30) = param_5;
    if (*(int *)(iVar1 + 0x4c) == 0) {
      FUN_0c641d6c(iVar1 + 0x4c,&UNK_0c7e0201,0);
    }
    else {
      FUN_0c641e9c();
    }
    iVar1 = FUN_0c641e00(*(undefined4 *)(iVar1 + 0x4c),15000,iVar1);
    if (iVar1 == 0) {
      uStack_2c = 0;
      cStack_2b = param_5;
      if (pcRam20139660 != (code *)0x0) {
        (*pcRam20139660)(param_1,&uStack_2c);
      }
    }
  }
  return iVar1;
}


