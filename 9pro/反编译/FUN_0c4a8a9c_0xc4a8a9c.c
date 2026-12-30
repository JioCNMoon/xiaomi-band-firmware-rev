// FUN_0c4a8a9c @ 0xc4a8a9c  (thumb)

undefined4 FUN_0c4a8a9c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  
  pcVar5 = param_1;
  pcVar8 = param_2;
  func_0x0c434630(0x42,0x2c7aac82,0x2c7aaf12,param_1,param_1,param_2,param_3,param_4);
  iVar6 = *(int *)((int)param_1 * 0x1c + 0x200e9dac);
  if (iVar6 == 0) {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)param_1 * 0x1c + 0x200e9dbc) = uVar4;
  func_0x0c434630(0x42,0x2c7aacfb,iVar6,*(undefined4 *)(param_2 + 4),pcVar5,pcVar8,param_3,param_4);
  if ((((int)((uint)bRam200e9d9c << 0x1e) < 0) && (pcRam200e9d94 != (code *)0x0)) &&
     (pcVar3 = (char *)FUN_0c4ab270(*(undefined4 *)(param_2 + 4)), pcVar2 = pcRam200e9d98,
     pcRam200e9d98 != pcVar3)) {
    (*pcRam200e9d94)(param_1,pcVar3,0);
    param_3 = *(undefined4 *)(param_2 + 4);
    pcRam200e9d98 = pcVar3;
    pcVar8 = param_1;
    func_0x0c434630(0x45,0x2c7aad16,0x2c7aaf12,pcVar2,pcVar3,param_1,param_3,param_4);
    pcVar5 = pcVar3;
  }
  iVar6 = (int)param_1 * 0x1c;
  *(undefined4 *)(iVar6 + 0x200e9dac) = *(undefined4 *)(param_2 + 4);
  *(uint *)(iVar6 + 0x200e9dbc) = *(uint *)(iVar6 + 0x200e9dbc) | 2;
  if (*(char *)(iVar6 + 0x200e9da8) != *param_2) {
    func_0x0c434630(0x42,0x2c7aad5e,*(char *)(iVar6 + 0x200e9da8),*param_2,pcVar5,pcVar8,param_3,
                    param_4);
    *(char *)(iVar6 + 0x200e9da8) = *param_2;
    *(uint *)(iVar6 + 0x200e9dbc) = *(uint *)(iVar6 + 0x200e9dbc) | 1;
  }
  iVar6 = (int)param_1 * 0x1c;
  if (*(char *)(iVar6 + 0x200e9db0) != param_2[8]) {
    func_0x0c434630(0x42,0x2c7aad72,*(char *)(iVar6 + 0x200e9db0),param_2[8],pcVar5,pcVar8,param_3,
                    param_4);
    *(char *)(iVar6 + 0x200e9db0) = param_2[8];
    *(uint *)(iVar6 + 0x200e9dbc) = *(uint *)(iVar6 + 0x200e9dbc) | 4;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  if (uVar7 == 0) {
    if (param_1 == (char *)0x0) {
      uVar7 = 3;
    }
    else {
      uVar7 = FUN_0c4afd28(param_2[0x11]);
    }
    uVar7 = uVar7 & 0x3ffff;
  }
  iVar6 = (int)param_1 * 0x1c;
  if (*(uint *)(iVar6 + 0x200e9db4) != uVar7) {
    func_0x0c434630(0x42,0x2c7aad8d,*(uint *)(iVar6 + 0x200e9db4),uVar7);
    *(uint *)(iVar6 + 0x200e9db4) = uVar7;
    *(uint *)(iVar6 + 0x200e9dbc) = *(uint *)(iVar6 + 0x200e9dbc) | 0x19;
  }
  iVar6 = (int)param_1 * 0x1c;
  if ((*(byte *)(iVar6 + 0x200e9db8) & 1) != (param_2[0x10] & 1U)) {
    func_0x0c434630(0x42,0x2c7aadac);
    *(byte *)(iVar6 + 0x200e9db8) = *(byte *)(iVar6 + 0x200e9db8) & 0xfe | param_2[0x10] & 1U;
  }
  iVar6 = (int)param_1 * 0x1c;
  if ((byte)param_2[0x10] >> 1 != *(byte *)(iVar6 + 0x200e9db8) >> 1) {
    pcVar5 = (char *)(uint)(byte)param_1[0x200e9da1];
    func_0x0c434630(0x43,0x2c7aadc3,*(byte *)(iVar6 + 0x200e9db8) >> 1,(byte)param_2[0x10] >> 1,
                    pcVar5);
    cVar1 = param_1[0x200e9da1];
    *(byte *)(iVar6 + 0x200e9db8) = *(byte *)(iVar6 + 0x200e9db8) & 1 | param_2[0x10] & 0xfeU;
    if (cVar1 == '\0') {
      *(uint *)(iVar6 + 0x200e9dbc) = *(uint *)(iVar6 + 0x200e9dbc) | 0x10;
    }
  }
  cVar1 = *(char *)((int)param_1 * 0x1c + 0x200e9db9);
  if (cVar1 != param_2[0x11]) {
    func_0x0c434630(0x42,0x2c7aade6,cVar1,param_2[0x11],pcVar5);
    *(char *)((int)param_1 * 0x1c + 0x200e9db9) = param_2[0x11];
  }
  func_0x0c434630(0x43,0x2c7aadfd,0x2c7aaf12,param_1,
                  *(undefined4 *)((int)param_1 * 0x1c + 0x200e9dbc));
  FUN_0c4aaa6c(0,param_1,(int)param_1 * 0x1c + 0x200e9da8);
  return 0;
}


