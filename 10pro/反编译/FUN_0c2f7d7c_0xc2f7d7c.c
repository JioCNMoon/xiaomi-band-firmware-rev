// FUN_0c2f7d7c @ 0xc2f7d7c  (thumb)

void FUN_0c2f7d7c(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 uStack_24;
  
  if (param_2 < 7) {
    iVar3 = iRam20103c9c;
    iVar2 = *(int *)(iRam20103c9c + 4);
    if (iRam20103c9c != 0x20103c98) {
      do {
        iVar1 = FUN_0c2e8f5c(iVar3 + 8,param_1);
        if (iVar1 == 0) {
          if (param_3 == 6) {
            uStack_2c = *(uint *)(iVar3 + 0x18);
            uStack_28 = *(uint *)(iVar3 + 0x1c);
            uStack_24 = *(undefined2 *)(iVar3 + 0x20);
          }
          else {
            uStack_2c = *(uint *)(param_2 * 10 + 0x2ccfefdc);
            uStack_28 = *(uint *)(param_2 * 10 + 0x2ccfefe0);
            uStack_24 = *(undefined2 *)(param_2 * 10 + 0x2ccfefe4);
          }
          if (*(char *)(iVar3 + 0xe) == '\x01') {
            if ((*(ushort *)(iVar3 + 0x10) <= (ushort)uStack_2c) &&
               (uStack_2c._2_2_ <= *(ushort *)(iVar3 + 0x10))) {
              return;
            }
          }
          iVar3 = FUN_0c3042a4(7);
          if (iVar3 == 0) {
            iVar3 = FUN_0c2fc43c(param_1,&uStack_2c);
          }
          else {
            uVar4 = FUN_0c2e8f98(param_1);
            FUN_0c130d20(7,0x2cb549d0,0x2ccfeecc,uVar4,uStack_2c & 0xffff,uStack_2c >> 0x10,
                         uStack_28 & 0xffff,uStack_28 >> 0x10);
            iVar3 = FUN_0c2fc43c(param_1,&uStack_2c);
          }
          if (iVar3 == 0) {
            return;
          }
          iVar2 = FUN_0c3042a4(3);
          if (iVar2 == 0) {
            return;
          }
          FUN_0c130d20(3,0x2cb54a1c,0x2ccfeecc,iVar3);
          return;
        }
        bVar5 = iVar2 != 0x20103c98;
        iVar3 = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
      } while (bVar5);
    }
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      uVar4 = FUN_0c2e8f98(param_1);
      FUN_0c130d20(3,0x2cb549a4,0x2ccfeecc,uVar4);
    }
  }
  else {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb54978,0x2ccfeecc,param_2,6);
    }
  }
  return;
}


