//  @ 0xc32d23c  (thumb)

void FUN_0c32d23c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_3c [6];
  char cStack_36;
  undefined1 uStack_35;
  undefined1 auStack_34 [6];
  char cStack_2e;
  undefined1 uStack_2d;
  undefined1 auStack_2c [8];
  undefined2 uStack_24;
  
  cStack_36 = param_3[7];
  pcVar5 = param_3 + 1;
  uStack_35 = 1;
  func_0x0c4349f0(auStack_3c,pcVar5,6);
  if ((*param_3 == '\x01') || (param_3[7] != '\x04')) {
    iVar1 = FUN_0c3247e4(auStack_3c);
  }
  else {
    iVar1 = FUN_0c32d104(pcVar5);
  }
  if (iVar1 == 0) {
    scaleX(auStack_3c,0x102,6,0);
    goto LAB_0c32d390;
  }
  func_0x0c4349f0(auStack_2c,iVar1,8);
  uStack_24 = 1;
  if (*(int *)(iVar1 + 8) << 0x1d < 0) {
    iVar6 = FUN_0c323c48(iVar1);
    if (iVar6 == 0) {
      func_0x0c42690c(iVar1,auStack_2c);
    }
    goto LAB_0c32d390;
  }
  if (param_3[8] == '\0') {
    pcVar2 = (char *)func_0x0c071170(0x1b);
    func_0x0c4349c0(pcVar2,0,0x1b);
    cVar4 = *param_3;
    *pcVar2 = cVar4;
    if (cVar4 == '\0') {
      func_0x0c4349f0(pcVar2 + 3,pcVar5,6);
      pcVar2[2] = param_3[7];
    }
    pcVar2[9] = '\x01';
    if (param_3[9] == '\x01') {
      iVar6 = func_0x0c310bd4(8);
      if (iVar6 != 0) {
        cVar4 = '\x02';
        goto LAB_0c32d3b2;
      }
    }
    else if ((param_3[9] == '\x02') && (iVar6 = func_0x0c310bd4(0xb), iVar6 != 0)) {
      cVar4 = '\x04';
LAB_0c32d3b2:
      pcVar2[9] = cVar4;
    }
    pcVar2[10] = '\x10';
    pcVar2[0xc] = (char)((ushort)*(undefined2 *)(param_3 + 10) >> 8);
    pcVar2[0xb] = (char)*(undefined2 *)(param_3 + 10);
    pcVar2[0xe] = (char)((ushort)*(undefined2 *)(param_3 + 0xc) >> 8);
    pcVar2[0xd] = (char)*(undefined2 *)(param_3 + 0xc);
    pcVar2[0x10] = (char)((ushort)*(undefined2 *)(param_3 + 0xe) >> 8);
    pcVar2[0xf] = (char)*(undefined2 *)(param_3 + 0xe);
    pcVar2[0x12] = (char)((ushort)*(undefined2 *)(param_3 + 0x10) >> 8);
    pcVar2[0x11] = (char)*(undefined2 *)(param_3 + 0x10);
    pcVar2[0x14] = (char)((ushort)*(undefined2 *)(param_3 + 0x12) >> 8);
    pcVar2[0x13] = (char)*(undefined2 *)(param_3 + 0x12);
    pcVar2[0x16] = (char)((ushort)*(undefined2 *)(param_3 + 0x14) >> 8);
    pcVar2[0x15] = (char)*(undefined2 *)(param_3 + 0x14);
    pcVar2[0x18] = (char)((ushort)*(undefined2 *)(param_3 + 0x16) >> 8);
    pcVar2[0x17] = (char)*(undefined2 *)(param_3 + 0x16);
    pcVar2[0x1a] = (char)((ushort)*(undefined2 *)(param_3 + 0x18) >> 8);
    pcVar2[0x19] = (char)*(undefined2 *)(param_3 + 0x18);
    iVar6 = *(int *)*puRam200d4e84;
    if (iVar6 == 0) {
      func_0x0c070790(pcVar2);
    }
    else {
      if (*(int *)(iVar6 + 0x13c) != 0) {
        func_0x0c070790();
      }
      if (*pcVar2 == '\0') {
        func_0x0c4349f0(auStack_34,pcVar2 + 3,6);
        cStack_2e = pcVar2[2];
        uStack_2d = 1;
        iVar3 = func_0x0c3157a4(auStack_34);
        if (iVar3 != 0) {
          func_0x0c4349f0(pcVar2 + 3,iVar3 + 0x40,6);
          pcVar2[2] = *(byte *)(iVar3 + 0x46) & 1;
        }
      }
      *(char **)(iVar6 + 0x13c) = pcVar2;
    }
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x4000;
  if (*param_3 == '\0') {
    func_0x0c4268cc(auStack_2c);
  }
  else {
    func_0x0c316170(0,0x4004);
  }
LAB_0c32d390:
  func_0x0c070790(param_3);
  return;
}


