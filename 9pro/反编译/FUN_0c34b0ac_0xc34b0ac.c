//  @ 0xc34b0ac  (thumb)

undefined4
FUN_0c34b0ac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uStack_1c;
  
  uStack_1c = param_2;
  iVar1 = FUN_0c34a938();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_5 == 1) {
    uVar3 = *param_6;
    uVar4 = param_6[1];
    iVar2 = func_0x0c35c45e(uVar3,uVar4);
    if (iVar2 != 0) {
      func_0x0c35ca36(param_1,&uStack_1c,uVar3,uVar4);
      if (uStack_1c < 2) {
        uVar3 = extraout_r1;
        if (*(char *)(iVar1 + uStack_1c * 0x90 + 0x80) != '\0') {
          uVar6 = func_0x0c093088(iVar1 + uStack_1c * 0x90 + 8);
          uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 != 0) {
            return 0;
          }
        }
        iVar1 = uStack_1c * 0x90 + iVar1;
        uVar4 = *(undefined4 *)(iVar1 + 0x78);
        uVar5 = *(undefined4 *)(iVar1 + 0x7c);
        *(undefined1 *)(iVar1 + 0x80) = 0;
        uVar6 = func_0x0c35c476(param_1,uVar3,uVar4,uVar5);
        if ((int)uVar6 != 0) {
          func_0x0c35baf8(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5);
        }
        return 1;
      }
      uVar3 = 0x2c705a68;
      goto LAB_0c34b0e2;
    }
  }
  uVar3 = 0x2c70b2ce;
LAB_0c34b0e2:
  uVar3 = func_0x0c14da0e(param_1,uVar3);
  return uVar3;
}


