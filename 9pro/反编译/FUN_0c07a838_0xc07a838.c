// FUN_0c07a838 @ 0xc07a838  (thumb)

undefined4
FUN_0c07a838(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,undefined1 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  char *pcStack_1ac;
  undefined1 uStack_1a2;
  undefined1 uStack_1a1;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  char *pcStack_18c;
  uint uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [100];
  undefined1 auStack_100 [100];
  char acStack_9c [104];
  
  pcStack_18c = acStack_9c;
  uVar1 = FUN_0c068350(pcStack_18c,100,0x2c5e74a0,param_6,CONCAT44(param_2,param_1));
  if (uVar1 < 100) {
    puVar3 = auStack_100;
    pcStack_1ac = (char *)0x0;
    puVar10 = (undefined1 *)0x0;
    goto LAB_0c07a89c;
  }
  uVar2 = FUN_0c06eff8();
  uVar1 = FUN_0c06efd4(&pcStack_18c,uVar2,0x2c5e74a0);
  if (uVar1 != 0xffffffff) goto LAB_0c07a88c;
  while( true ) {
    do {
      FUN_0c064b80();
LAB_0c07a88c:
      pcStack_1ac = pcStack_18c;
      puVar3 = (undefined1 *)FUN_0c071170();
      puVar10 = puVar3;
    } while (puVar3 == (undefined1 *)0x0);
LAB_0c07a89c:
    uStack_190 = *(undefined4 *)(param_6 + 0x1c);
    FUN_0c076d6a(uStack_190,0x200b7928);
    piVar4 = (int *)FUN_0c0735ec(&uStack_190);
    (**(code **)(*piVar4 + 0x20))(piVar4,pcStack_18c,pcStack_18c + uVar1,puVar3);
    if ((int)uVar1 < 1) {
      bVar12 = false;
    }
    else {
      bVar12 = *pcStack_18c == '-';
    }
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_180 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_17c = 0;
    uStack_178 = 0;
    uStack_168 = 0;
    uStack_174 = 0;
    FUN_0c075258(param_5,bVar12,&uStack_190,auStack_194,&uStack_1a1,&uStack_1a2,&uStack_170,
                 &uStack_17c,&uStack_188,&iStack_198);
    param_5 = iStack_198;
    uVar8 = uStack_188 & 0xff;
    uVar7 = uStack_178;
    uVar9 = uStack_184;
    if (iStack_198 < (int)uVar1) {
      if (-1 < (int)(uVar8 << 0x1f)) {
        uVar9 = uVar8 >> 1;
      }
      if ((uStack_17c & 1) == 0) {
        uVar7 = (uStack_17c & 0xff) >> 1;
      }
      iVar5 = (uVar1 * 2 - iStack_198) + 1;
    }
    else {
      if (-1 < (int)(uVar8 << 0x1f)) {
        uVar9 = uVar8 >> 1;
      }
      if (-1 < (int)((uStack_17c & 0xff) << 0x1f)) {
        uVar7 = (uStack_17c & 0xff) >> 1;
      }
      iVar5 = iStack_198 + 2;
    }
    if (iVar5 + uVar9 + uVar7 < 0x65) break;
    puVar6 = (undefined1 *)FUN_0c071170();
    puVar11 = puVar6;
    if (puVar6 != (undefined1 *)0x0) {
LAB_0c07a968:
      FUN_0c075578(puVar6,&uStack_19c,&uStack_1a0,*(undefined4 *)(param_6 + 4),puVar3,puVar3 + uVar1
                   ,piVar4,bVar12,auStack_194,uStack_1a1,uStack_1a2,&uStack_170,&uStack_17c,
                   &uStack_188,param_5);
      uVar2 = getOwnPropertyNames(param_4,puVar6,uStack_19c,uStack_1a0,param_6,param_7);
      if (puVar11 != (undefined1 *)0x0) {
        FUN_0c070790(puVar11);
      }
      FUN_0c0761d8(&uStack_188);
      FUN_0c0761d8(&uStack_17c);
      FUN_0c0761d8(&uStack_170);
      FUN_0c06f082(&uStack_190);
      if (puVar10 != (undefined1 *)0x0) {
        FUN_0c070790(puVar10);
      }
      if (pcStack_1ac != (char *)0x0) {
        FUN_0c070790(pcStack_1ac);
      }
      return uVar2;
    }
  }
  puVar6 = auStack_164;
  puVar11 = (undefined1 *)0x0;
  goto LAB_0c07a968;
}


