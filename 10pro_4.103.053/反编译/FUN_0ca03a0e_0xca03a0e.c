// FUN_0ca03a0e @ 0xca03a0e  (thumb)

uint FUN_0ca03a0e(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_d8 [108];
  char cStack_6c;
  ushort auStack_68 [24];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  iVar3 = FUN_0ca02b58(param_1,auStack_d8,param_4);
  if (iVar3 == 0) {
    if (cStack_6c == '\0') {
      iVar3 = *(int *)(param_1 + 0x70) + (uint)auStack_68[0];
      bVar1 = *(byte *)(iVar3 + 0xb);
      if ((bVar1 & 1) == 0) {
        uVar5 = CONCAT22(*(undefined2 *)(iVar3 + 0x14),*(undefined2 *)(iVar3 + 0x1a));
        if ((int)((uint)bVar1 << 0x1b) < 0) {
          if (param_3 == 0) {
            uVar4 = 0xffffffeb;
          }
          else {
            uStack_30 = uVar5;
            uStack_2c = bVar1 & 1;
            uVar6 = FUN_0ca03e3c(param_1,uVar5);
            uStack_24 = (undefined4)((ulonglong)uVar6 >> 0x20);
            uStack_20 = 2;
            do {
              uStack_28 = (undefined4)uVar6;
              uVar4 = FUN_0ca03f2c(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_28,uStack_24);
              if ((int)uVar4 < 0) {
                return uVar4;
              }
              uVar4 = uStack_20 & *(int *)(param_1 + 0x18) - 1U >> 5;
              cVar2 = *(char *)(*(int *)(param_1 + 0x70) + uVar4 * 0x20);
              if (cVar2 == '\0') goto LAB_0ca03aae;
              if ((cVar2 != -0x1b) &&
                 (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x70) + uVar4 * 0x20 + 0xb) << 0x1c)
                 )) {
                return 0xffffffd9;
              }
              uVar7 = FUN_0ca044d8(param_1,auStack_38);
              uVar6 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),uStack_28);
              uVar4 = (uint)uVar7;
            } while (-1 < (int)uVar4);
          }
        }
        else if (param_3 == 0) {
LAB_0ca03aae:
          uVar4 = FUN_0ca032f8(param_1,auStack_68);
          if ((-1 < (int)uVar4) && (uVar4 = FUN_0ca04da8(param_1,uVar5), -1 < (int)uVar4)) {
            uVar4 = FUN_0ca05474(param_1);
            uVar4 = uVar4 & (int)uVar4 >> 0x1f;
          }
        }
        else {
          uVar4 = 0xffffffec;
        }
      }
      else {
        uVar4 = 0xfffffff3;
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


