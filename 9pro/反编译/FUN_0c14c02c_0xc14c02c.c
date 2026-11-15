//  @ 0xc14c02c  (thumb)

void FUN_0c14c02c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int extraout_r1;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  switch(param_4) {
  case 0xfffffff8:
    break;
  case 0xfffffff9:
    if ((*(byte *)(param_3 + 0xb) & 0xc0) == 0) {
      FUN_0c14ad54(param_1);
      return;
    }
    break;
  default:
    func_0x0c06a09c(0x2c65ded8,param_4);
  case 0xfffffffd:
    func_0x0c064b80();
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xa0,0xc14c0c8);
    (*pcVar1)();
  case 0xfffffffe:
  case 0xffffffff:
    if (*(char *)(param_1 + 0x68) == '\x02') {
      return;
    }
    uVar5 = FUN_0c14ac2e(param_3 + 8);
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    puVar3 = *(undefined4 **)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = (int)uVar5;
    *(int *)(iVar4 + 8) = param_1 + 0x58;
    *(undefined4 **)(iVar4 + 0xc) = puVar3;
    *puVar3 = (int)uVar5;
    if (*(char *)(param_1 + 0x68) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x68) = 1;
    while (iVar4 = *(int *)(param_1 + 0x5c), param_1 + 0x58 != iVar4) {
      iVar2 = iVar4 + -8;
      if (*(int *)(iVar4 + -8) != 0) {
        func_0x0c064b8a(0x2c65dea0,0x1652,0);
        iVar2 = extraout_r1;
      }
      func_0x0c14c57c(param_1,iVar2);
    }
    *(undefined1 *)(param_1 + 0x68) = 0;
    return;
  }
  FUN_0c14be48(param_1);
  return;
}


