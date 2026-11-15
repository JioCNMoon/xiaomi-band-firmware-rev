//  @ 0xc37d390  (thumb)

void FUN_0c37d390(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [14];
  short sStack_3a;
  
  if ((*(char *)(param_1 + 0x240) == '\x01') && (*(int *)(param_1 + 0x25c) != 0)) {
    uStack_54 = 0;
    uStack_50 = 0;
    iStack_4c = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1f) < 0) {
      iVar5 = *(int *)(param_1 + 600);
    }
    else {
      iVar5 = param_1 + 0x251;
    }
    func_0x0c45d574(auStack_48);
    iVar5 = func_0x0c34f61c(auStack_48,iVar5);
    if (*(char *)(iVar5 + 0x30) == '\0') {
      uVar3 = 0;
      uVar6 = 0;
      if (sStack_3a == 4) {
        for (; uVar3 = func_0x0c34f480(auStack_48), uVar6 < uVar3; uVar6 = uVar6 + 1) {
          iVar5 = func_0x0c34f4a0(auStack_48,uVar6);
          if ((int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15) < 0) {
            uVar4 = func_0x0c34f43c();
            func_0x0c07833a(&uStack_54,uVar4);
            func_0x0c076dba(&uStack_54,10);
          }
        }
        bVar1 = (byte)uStack_54 & 1;
        uVar3 = uStack_50;
        iVar5 = iStack_4c;
        if ((uStack_54 & 1) == 0) {
          uVar3 = (uint)((byte)uStack_54 >> 1);
          iVar5 = (int)&uStack_54 + 1;
        }
        if (*(char *)(iVar5 + uVar3 + -1) == '\n') {
          if ((uStack_54 & 1) == 0) {
            bVar2 = (byte)uStack_54 >> 1;
            uStack_54 = CONCAT31(uStack_54._1_3_,(bVar2 - 1) * '\x02');
            *(byte *)((int)&uStack_54 + (uint)bVar2) = bVar1;
          }
          else {
            uStack_50 = uStack_50 - 1;
            *(undefined1 *)(iStack_4c + uStack_50) = 0;
          }
        }
        uVar3 = uStack_50;
        if (-1 < (int)((uStack_54 & 0xff) << 0x1f)) {
          uVar3 = (uStack_54 & 0xff) >> 1;
        }
        if (uVar3 != 0) {
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = 0;
    }
    func_0x0c469c70(auStack_48);
    if (uVar3 != 0) {
      iVar5 = iStack_4c;
      if (-1 < (int)(uStack_54 << 0x1f)) {
        iVar5 = (int)&uStack_54 + 1;
      }
      func_0x0c1e5036(*(undefined4 *)(param_1 + 0x25c),iVar5,0);
    }
    func_0x0c0761d8(&uStack_54);
  }
  return;
}


