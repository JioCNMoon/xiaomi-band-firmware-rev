// FUN_0c61c220 @ 0xc61c220  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61c220(int param_1,char *param_2)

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
    FUN_0c618728();
    FUN_0c61bab4(param_1,param_2,0);
    if (*(int *)(param_1 + 0x10) != 0x29) {
      if (iVar4 == *(int *)(param_1 + 4)) goto LAB_0c61c3c4;
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      param_2 = (char *)FUN_0c616d18(param_1,0x29);
      uVar2 = FUN_0c616d18(param_1,0x28);
      uVar2 = FUN_0c619a44(uVar3,0x2cc05278,param_2,uVar2,iVar4);
      FUN_0c61865c(param_1,uVar2);
    }
    FUN_0c618728(param_1);
    FUN_0c60e4b4(*(undefined4 *)(param_1 + 0x30),param_2);
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0x124) {
      FUN_0c61865c(param_1,0x2cc05398);
LAB_0c61c3c4:
      FUN_0c619dec(param_1,0x29);
LAB_0c61c3cc:
      FUN_0c619dec(param_1,0x124);
LAB_0c61c3d6:
      FUN_0c619dec(param_1,0x5d);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    FUN_0c618728();
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    FUN_0c619e88(uVar2,uVar5,param_2,1);
    if (*param_2 == '\0') {
      FUN_0c619e88(uVar2,*(undefined4 *)(param_1 + 0x4c),param_2,1);
      goto LAB_0c61c2fc;
    }
  }
LAB_0c61c262:
  iVar1 = *(int *)(param_1 + 0x10);
joined_r0x0c61c266:
  if (iVar1 == 0x3a) goto LAB_0c61c296;
  if (iVar1 < 0x3b) {
    if (iVar1 != 0x28) {
      if (iVar1 != 0x2e) {
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      FUN_0c60efd4(uVar2,param_2);
      FUN_0c618728(param_1);
      if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c61c3cc;
      uVar5 = *(undefined4 *)(param_1 + 0x18);
      FUN_0c618728(param_1);
LAB_0c61c2fc:
      uStack_28 = 0xffffffffffffffff;
      auStack_38[0] = 7;
      uStack_30 = uVar5;
      FUN_0c60fe8c(uVar2,param_2,auStack_38);
      goto LAB_0c61c262;
    }
  }
  else {
    if (iVar1 == 0x5b) {
      FUN_0c60efd4(uVar3,param_2);
      FUN_0c618728(param_1);
      FUN_0c61bab4(param_1,auStack_38,0);
      FUN_0c60f2a8(*(undefined4 *)(param_1 + 0x30),auStack_38);
      if (*(int *)(param_1 + 0x10) != 0x5d) goto LAB_0c61c3d6;
      FUN_0c618728(param_1);
      FUN_0c60fe8c(uVar3,param_2,auStack_38);
      goto LAB_0c61c262;
    }
    if (iVar1 < 0x5b) {
      return;
    }
    if ((iVar1 != 0x7b) && (iVar1 != 0x125)) {
      return;
    }
  }
  FUN_0c60e6d4(uVar3,param_2);
  FUN_0c61c0d4(param_1,param_2,iVar4);
  iVar1 = *(int *)(param_1 + 0x10);
  goto joined_r0x0c61c266;
LAB_0c61c296:
  FUN_0c618728(param_1);
  if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c61c3cc;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  FUN_0c618728(param_1);
  uStack_28 = 0xffffffffffffffff;
  auStack_38[0] = 7;
  uStack_30 = uVar2;
  FUN_0c60f7bc(uVar3,param_2,auStack_38);
  FUN_0c61c0d4(param_1,param_2,iVar4);
  goto LAB_0c61c262;
}


