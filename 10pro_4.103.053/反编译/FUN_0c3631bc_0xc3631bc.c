// FUN_0c3631bc @ 0xc3631bc  (thumb)

undefined4 FUN_0c3631bc(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short sVar5;
  short asStack_2a [3];
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 7;
  }
  sVar5 = 0x100;
  do {
    asStack_2a[0] = sVar5;
    iVar2 = FUN_0c348094(uRam20102d58,0xc362af1,asStack_2a);
    sVar4 = sVar5 + 0x100;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)ps_record_2(1,0x18);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = FUN_0c347e34(0xc362d15);
        puVar3[5] = iVar2;
        uVar1 = uRam20102d58;
        if (iVar2 != 0) {
          *(short *)(puVar3 + 1) = sVar5;
          puVar3[4] = param_3;
          FUN_0c347f98(uVar1,puVar3);
          puVar3[2] = param_2;
          puVar3[3] = 0x20102d54;
          *puVar3 = param_1;
          *param_2 = puVar3;
          return 0;
        }
        FUN_0ca57f88(puVar3);
      }
      goto LAB_0c363262;
    }
    sVar5 = sVar4;
  } while (sVar4 != -0x100);
  iVar2 = FUN_0c367338(3);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbffbe0);
  }
LAB_0c363262:
  iVar2 = FUN_0c367338(3);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbffc04);
  }
  return 3;
}


