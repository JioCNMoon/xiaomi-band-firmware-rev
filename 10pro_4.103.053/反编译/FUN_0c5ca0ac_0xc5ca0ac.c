// FUN_0c5ca0ac @ 0xc5ca0ac  (thumb)

void FUN_0c5ca0ac(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  if (param_2 == 0x2cd80e58) {
    *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_4 + 0x10);
  }
  else {
    if (param_2 == 0x2ce0a778) {
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x38) = 1;
      }
      else if (*param_4 == '\x05') {
        *(undefined1 *)(param_1 + 0x38) = 0;
      }
      if (*(char *)(param_1 + 0x39) == '\0') goto LAB_0c5ca106;
LAB_0c5ca160:
      if (*(char *)(param_1 + 0x3a) == '\0') {
LAB_0c5ca1d0:
        if (*(char *)(param_1 + 0x38) == '\0') {
          cVar2 = '\0';
        }
        else {
          cVar2 = '\x03';
        }
      }
      else {
        cVar2 = '\x02';
      }
    }
    else {
      if (param_2 != 0x2cd80e50) {
        if (param_2 == 0x2cd80ea8) {
          if ((*(int *)(param_4 + 0xc) == 0) && (*(int *)(param_4 + 8) == 0)) {
            *(undefined1 *)(param_1 + 0x3a) = 0;
            if (*(char *)(param_1 + 0x39) == '\0') goto LAB_0c5ca106;
            goto LAB_0c5ca1d0;
          }
          cVar2 = *(char *)(param_1 + 0x39) + '\x01';
          *(undefined1 *)(param_1 + 0x3a) = 1;
          goto LAB_0c5ca10a;
        }
        goto joined_r0x0c5ca0d6;
      }
      cVar2 = param_4[8];
      *(char *)(param_1 + 0x39) = cVar2;
      if (cVar2 != '\0') goto LAB_0c5ca160;
LAB_0c5ca106:
      cVar2 = '\x01';
    }
LAB_0c5ca10a:
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c596918(*(int *)(param_1 + 0x28),cVar2);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c596918(*(int *)(param_1 + 0x2c),cVar2);
    }
  }
joined_r0x0c5ca0d6:
  if (param_2 == 0x2cd80e48) {
    *(char *)(param_1 + 0x46) = (char)*(undefined4 *)(param_4 + 8);
    return;
  }
  if (param_2 == 0x2cdbc2b4) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_4 + 0x28);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_4 + 0x1c);
    return;
  }
  if (param_2 != 0x2cd93e0c) {
    if (param_2 != 0x2cdbc28c) {
      return;
    }
    if (param_4[8] == '\0') {
      iVar4 = *(int *)(param_1 + 0x78) + 1;
      *(int *)(param_1 + 0x78) = iVar4;
      cVar2 = param_4[0x18];
      *(char *)(param_1 + 0x74) = cVar2;
      uVar5 = *(uint *)(param_4 + 0x10);
      *(float *)(param_1 + 0x7c) = (float)uVar5;
      *(uint *)(param_1 + 0x80) = (uint)*(ushort *)(param_4 + 0x1c);
      uStack_20 = (uint)*(ushort *)(param_4 + 0x1a);
      *(float *)(param_1 + 0x84) = (float)uStack_20;
      uVar6 = FUN_0ca9d35c((float)uVar5);
      puStack_24 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
      FUN_0ca4ef40(6,0,0x2cc3b388,0x2cc3b160,iVar4,cVar2,(int)uVar6);
      return;
    }
    uVar1 = 6;
    uVar3 = 0x2cc3b35c;
    goto LAB_0c5ca264;
  }
  if ((*(char *)(param_1 + 0x40) == '\0') || (*(char *)(param_1 + 0x44) != '\0')) {
    FUN_0c5c9980();
  }
  else {
    FUN_0c5c9aec(param_1,param_4);
  }
  if ((*(char *)(param_1 + 0x40) == '\0') || (*(char *)(param_1 + 0x44) != '\0')) {
    iVar4 = *(int *)(param_1 + 0x28);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    if ((*(char *)(param_1 + 0x38) == '\0') && (*(char *)(param_1 + 0x39) != '\0'))
    goto LAB_0c5ca23e;
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x3c) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2c);
    uVar1 = *(undefined4 *)(param_1 + 0x30);
LAB_0c5ca23e:
    if (iVar4 != 0) {
      uVar5 = *(int *)(param_1 + 0x3c) + 1;
      *(uint *)(param_1 + 0x3c) = uVar5;
      if (0x18 < uVar5) {
        FUN_0c5c9eb0(param_1,uVar1);
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      return;
    }
  }
  uVar1 = 3;
  uVar3 = 0x2cc3b340;
LAB_0c5ca264:
  uStack_4 = 0x2cc3b160;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar1,0,uVar3,&puStack_24);
  }
  return;
}


