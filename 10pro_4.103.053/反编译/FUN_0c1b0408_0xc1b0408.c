// FUN_0c1b0408 @ 0xc1b0408  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1b0408(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined8 uStack_28;
  
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0x28) {
    FUN_0c1ac8b4();
    FUN_0c1afc98(param_1,param_2,0);
    if (*(int *)(param_1 + 0x10) != 0x29) {
      if (iVar4 == *(int *)(param_1 + 4)) goto LAB_0c1b05ac;
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      param_2 = (char *)FUN_0c1aae90(param_1,0x29);
      uVar2 = FUN_0c1aae90(param_1,0x28);
      uVar2 = FUN_0c1adc20(uVar3,0x2cbbd630,param_2,uVar2,iVar4);
      FUN_0c1ac7e8(param_1,uVar2);
    }
    FUN_0c1ac8b4(param_1);
    FUN_0c1a26dc(*(undefined4 *)(param_1 + 0x30),param_2);
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0x124) {
      FUN_0c1ac7e8(param_1,0x2cbbd768);
LAB_0c1b05ac:
      FUN_0c1adfcc(param_1,0x29);
LAB_0c1b05b4:
      FUN_0c1adfcc(param_1,0x124);
LAB_0c1b05be:
      FUN_0c1adfcc(param_1,0x5d);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    FUN_0c1ac8b4();
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    FUN_0c1ae068(uVar2,uVar5,param_2,1);
    if (*param_2 == '\0') {
      FUN_0c1ae068(uVar2,*(undefined4 *)(param_1 + 0x4c),param_2,1);
      goto LAB_0c1b04e4;
    }
  }
LAB_0c1b044a:
  iVar1 = *(int *)(param_1 + 0x10);
joined_r0x0c1b044e:
  if (iVar1 == 0x3a) goto LAB_0c1b047e;
  if (iVar1 < 0x3b) {
    if (iVar1 != 0x28) {
      if (iVar1 != 0x2e) {
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      FUN_0c1a3208(uVar2,param_2);
      FUN_0c1ac8b4(param_1);
      if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1b05b4;
      uVar5 = *(undefined4 *)(param_1 + 0x18);
      FUN_0c1ac8b4(param_1);
LAB_0c1b04e4:
      uStack_28 = 0xffffffffffffffff;
      auStack_38[0] = 7;
      uStack_30 = uVar5;
      FUN_0c1a409c(uVar2,param_2,auStack_38);
      goto LAB_0c1b044a;
    }
  }
  else {
    if (iVar1 == 0x5b) {
      FUN_0c1a3208(uVar3,param_2);
      FUN_0c1ac8b4(param_1);
      FUN_0c1afc98(param_1,auStack_38,0);
      FUN_0c1a34bc(*(undefined4 *)(param_1 + 0x30),auStack_38);
      if (*(int *)(param_1 + 0x10) != 0x5d) goto LAB_0c1b05be;
      FUN_0c1ac8b4(param_1);
      FUN_0c1a409c(uVar3,param_2,auStack_38);
      goto LAB_0c1b044a;
    }
    if (iVar1 < 0x5b) {
      return;
    }
    if ((iVar1 != 0x7b) && (iVar1 != 0x125)) {
      return;
    }
  }
  FUN_0c1a28fc(uVar3,param_2);
  FUN_0c1b02bc(param_1,param_2,iVar4);
  iVar1 = *(int *)(param_1 + 0x10);
  goto joined_r0x0c1b044e;
LAB_0c1b047e:
  FUN_0c1ac8b4(param_1);
  if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1b05b4;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  FUN_0c1ac8b4(param_1);
  uStack_28 = 0xffffffffffffffff;
  auStack_38[0] = 7;
  uStack_30 = uVar2;
  FUN_0c1a39cc(uVar3,param_2,auStack_38);
  FUN_0c1b02bc(param_1,param_2,iVar4);
  goto LAB_0c1b044a;
}


