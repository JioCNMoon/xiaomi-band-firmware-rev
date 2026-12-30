// FUN_0c4ccd10 @ 0xc4ccd10  (thumb)

int FUN_0c4ccd10(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_40 [32];
  
  uVar2 = FUN_0c4cb344();
  if ((param_3 & 0xff) < uVar2) {
    FUN_0c4cc544(param_3 & 0xff);
    iVar3 = FUN_0c4cb35c();
  }
  else {
    iVar3 = FUN_0c4cb35c(0);
  }
  if (iVar3 != 0) {
    uVar4 = FUN_0c4cc270();
    uVar5 = FUN_0c4cc2c4(*(undefined1 *)(iVar3 + 1),0);
    func_0x0c4c8980(auStack_40,0,0x20);
    uVar2 = *(ushort *)(iVar3 + 2) / 0x3c;
    uVar6 = FUN_0c125c54(uRam2cd27710,uRam2cd27714,uVar2,(uint)*(ushort *)(iVar3 + 2) * -0x77777777)
    ;
    FUN_0c12a8bc(auStack_40,0x20,uVar6,uVar2);
    if (param_2 == 0) {
      param_2 = FUN_0c408514(param_1);
      func_0x0c4c8420(param_2,0x148);
      if (param_2 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4cce34);
        iRam00000018 = iVar3;
        (*pcVar1)();
      }
      FUN_0c408cb0(param_2,1);
      FUN_0c408cc0(param_2,1);
      FUN_0c408560(param_2,uVar4,uVar5,auStack_40,0,0,0);
      uVar4 = FUN_0c408ae0(param_2);
      iVar7 = FUN_0c3fb834();
      if (iVar7 == 0) {
        func_0x0c4c8830(uVar4,1,0);
      }
      else {
        func_0x0c4c8830(uVar4,3,0);
      }
      FUN_0c408ca0(param_2,0);
      func_0x0c4c83f0(param_2,&UNK_0c58cc09,4,0);
      func_0x0c4c8930(0x201148b8);
      uRam201148fc = 1;
      puRam201148c8 = &UNK_0c58ce4d;
      func_0x0c4c7b98(uVar4,0x201148b8,0);
    }
    else {
      FUN_0c408904(param_2,uVar4,uVar5,auStack_40,0,0);
    }
    *(int *)(param_2 + 0x18) = iVar3;
    return param_2;
  }
  return 0;
}


