// FUN_0c35996c @ 0xc35996c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c35996c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 auStack_34 [2];
  int aiStack_30 [3];
  
  uVar7 = *param_6;
  iVar8 = param_6[1];
  puVar2 = (undefined4 *)FUN_0c14da68(param_1,0xc);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc359994);
    (*pcVar1)();
  }
  *puVar2 = param_1;
  FUN_0c354fca(aiStack_30,param_1,uVar7,iVar8,0x2c64c854);
  if (aiStack_30[0] == 0) {
LAB_0c3599b0:
    uVar7 = puVar2[1];
  }
  else {
    uVar7 = FUN_0c352fb8(aiStack_30[0],0x2c624167,_FUN_0c359a90);
    puVar2[1] = uVar7;
    auStack_34[0] = 0x2f;
    iVar3 = FUN_0c071170(0x100);
    if (iVar3 != 0) {
      iVar4 = FUN_0c06e7a6(uVar7,0);
      if (iVar4 != 0) {
        FUN_0c0669b4(iVar3,uVar7);
        puVar5 = (undefined1 *)FUN_0c066682(iVar3,0x2f);
        if (puVar5 != (undefined1 *)0x0) {
          iVar8 = 0;
          *puVar5 = 0;
          iVar4 = FUN_0c0669a4(iVar3,auStack_34);
          while (iVar4 != 0) {
            iVar4 = FUN_0c0669a4(0,auStack_34);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + -1) = 0x2f;
            }
            iVar6 = FUN_0c06e7a6(iVar3,0);
            if (iVar6 != 0) {
              FUN_0c2fe248(iVar3,0x1ff);
            }
          }
        }
      }
      FUN_0c070790(iVar3);
    }
    FUN_0c14ad84(param_1,aiStack_30[0]);
    iVar3 = puVar2[1];
    if (iVar3 != 0) {
      uVar7 = FUN_0c360960(param_1);
      iVar3 = FUN_0c0906c8(uVar7,puVar2 + 2,iVar3);
      if (iVar3 == 0) {
        if (param_4 == -1) {
          iVar8 = param_3;
        }
        if (param_4 == -1) {
          *(undefined4 **)(iVar8 + 0x28) = puVar2;
        }
        FUN_0c35e5e0(1,0x2c709a31,0x2c70b473,0x86);
        uVar7 = 1;
        goto LAB_0c3599fa;
      }
      goto LAB_0c3599b0;
    }
    uVar7 = 0;
  }
  FUN_0c070790(uVar7);
  uVar7 = 0;
LAB_0c3599fa:
  return CONCAT44(1,uVar7);
}


