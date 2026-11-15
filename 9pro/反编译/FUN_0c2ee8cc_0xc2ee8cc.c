//  @ 0xc2ee8cc  (thumb)

int FUN_0c2ee8cc(int param_1,short *param_2,uint param_3)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (*param_2 != 2) {
    return -0x61;
  }
  if (param_3 < 0x10) {
    return -0x16;
  }
  cVar2 = *(char *)(param_1 + 1);
  if (cVar2 == '\x02') {
    iVar4 = *(int *)(param_1 + 4);
    sVar3 = param_2[1];
    puVar1 = (undefined4 *)(iVar4 + 0x20);
    *puVar1 = *(undefined4 *)(param_2 + 2);
    if (sVar3 == 0) {
      uVar6 = func_0x0c46a95c(puVar1);
      *(ushort *)(iVar4 + 0x28) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
      return 0;
    }
    func_0x0c46a920();
    iVar7 = func_0x0c428c3c(puVar1,sVar3,*(undefined4 *)(iVar4 + 0x14));
    if (iVar7 != 0) {
      iVar4 = -0x62;
      goto LAB_0c2ee8fc;
    }
    *(short *)(iVar4 + 0x28) = sVar3;
  }
  else {
    if (cVar2 == '\x06') {
      return -0x5f;
    }
    if (cVar2 != '\x01') {
      return -9;
    }
    iVar7 = *(int *)(param_1 + 4);
    func_0x0c46a920();
    iVar4 = func_0x0c428b98(param_2 + 2,param_2[1]);
    if (iVar4 < 0) goto LAB_0c2ee8fc;
    *(short *)(iVar7 + 0x5e) = (short)iVar4;
    iVar4 = *(int *)(param_2 + 2);
    *(int *)(iVar7 + 0x20) = iVar4;
    if (*(int *)(iVar7 + 0x90) == 0) {
      if (iVar4 == 0) {
        if (*(char *)(iVar7 + 0x1c) != '\0') {
          uVar5 = func_0x0c2f78f0();
          *(undefined4 *)(iVar7 + 0x90) = uVar5;
          iVar4 = 0;
          goto LAB_0c2ee8fc;
        }
      }
      else {
        iVar4 = func_0x0c2f7964(iVar4,iVar4);
        *(int *)(iVar7 + 0x90) = iVar4;
        if (iVar4 == 0) {
          iVar4 = -0x65;
          *(undefined2 *)(iVar7 + 0x5e) = 0;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          goto LAB_0c2ee8fc;
        }
      }
    }
  }
  iVar4 = 0;
LAB_0c2ee8fc:
  func_0x0c2f76e4();
  return iVar4;
}


