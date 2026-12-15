// FUN_0c64f684 @ 0xc64f684  (thumb)

void FUN_0c64f684(char *param_1,short *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_24a [2];
  undefined1 auStack_248 [8];
  undefined8 uStack_240;
  short sStack_238;
  undefined1 uStack_236;
  short sStack_234;
  undefined1 uStack_232;
  
  FUN_0ca4ef40(6,0,0x2cc54c70,0x2cdca578,(int)*param_2,(char)param_2[3]);
  uVar4 = FUN_0c6548e4();
  uStack_240 = FUN_0ca9dd58((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  sStack_234 = param_2[2];
  sStack_238 = *param_2;
  uStack_236 = (undefined1)param_2[1];
  uStack_232 = (undefined1)param_2[3];
  FUN_0c64eb9c(*(undefined4 *)(param_1 + 0x18),1,auStack_248);
  if (((*param_1 != '\0') && (param_1[1] == '\0')) && (param_1[5] != '\0')) {
    uVar2 = (uint)(byte)*param_2;
    iVar1 = FUN_0c64eef8(*(undefined4 *)(param_1 + 0x1c),7,auStack_24a);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc54be4,0x2cdca650);
      iVar1 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),2);
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0x18);
      if ((uVar3 != 0) && (uVar2 < uVar3)) {
        FUN_0ca4ef40(3,0,0x2cc54c90,0x2cdca650,uVar3,uVar2);
        iVar1 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),2);
        if (iVar1 == 0) {
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc54cb4,0x2cdca55c,uVar3,uVar2);
        FUN_0c64e4f8(*(undefined4 *)(param_1 + 0x20));
        return;
      }
      iVar1 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),2);
    }
    if (iVar1 == 0) {
      if (param_1[6] != '\0') {
        FUN_0ca4ef40(6,0,0x2cc54ccc,0x2cdca55c);
        FUN_0c64e328(*(undefined4 *)(param_1 + 0x20),2,0);
      }
    }
    else {
      FUN_0c64e154(*(undefined4 *)(param_1 + 0x20),uVar2);
    }
  }
  return;
}


