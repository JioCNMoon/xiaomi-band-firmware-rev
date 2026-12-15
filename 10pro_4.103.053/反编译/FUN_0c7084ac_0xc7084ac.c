// FUN_0c7084ac @ 0xc7084ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c708048: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c70804c) */
/* WARNING: Removing unreachable block (ram,0x0c708140) */
/* WARNING: Removing unreachable block (ram,0x0c708052) */
/* WARNING: Removing unreachable block (ram,0x0c70809e) */
/* WARNING: Removing unreachable block (ram,0x0c708056) */
/* WARNING: Removing unreachable block (ram,0x0c7080f6) */
/* WARNING: Removing unreachable block (ram,0x0c7080bc) */
/* WARNING: Removing unreachable block (ram,0x0c708142) */
/* WARNING: Removing unreachable block (ram,0x0c7080c0) */
/* WARNING: Removing unreachable block (ram,0x0c7080c4) */
/* WARNING: Removing unreachable block (ram,0x0c7080c6) */
/* WARNING: Removing unreachable block (ram,0x0c7080fa) */
/* WARNING: Removing unreachable block (ram,0x0c70813c) */
/* WARNING: Removing unreachable block (ram,0x0c7080c8) */
/* WARNING: Removing unreachable block (ram,0x0c7080fe) */
/* WARNING: Removing unreachable block (ram,0x0c70810a) */
/* WARNING: Removing unreachable block (ram,0x0c70810c) */
/* WARNING: Removing unreachable block (ram,0x0c70807c) */
/* WARNING: Removing unreachable block (ram,0x0c7080d8) */
/* WARNING: Removing unreachable block (ram,0x0c70812a) */
/* WARNING: Removing unreachable block (ram,0x0c7080dc) */
/* WARNING: Removing unreachable block (ram,0x0c7080e0) */
/* WARNING: Removing unreachable block (ram,0x0c7080e4) */
/* WARNING: Removing unreachable block (ram,0x0c7080e6) */
/* WARNING: Removing unreachable block (ram,0x0c70807e) */
/* WARNING: Removing unreachable block (ram,0x0c708118) */
/* WARNING: Removing unreachable block (ram,0x0c708082) */
/* WARNING: Removing unreachable block (ram,0x0c708086) */
/* WARNING: Removing unreachable block (ram,0x0c70808a) */
/* WARNING: Removing unreachable block (ram,0x0c70808e) */

void FUN_0c7084ac(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uStack_a8;
  int iStack_a4;
  uint auStack_98 [32];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd57d4,0x2cccf1c8);
  }
  piVar3 = *(int **)(param_1 + 0x54);
  if ((piVar3 != (int *)0x0) && (piVar3 != param_2)) {
    if (*piVar3 != 0) {
      func_0x0c596b38();
      *piVar3 = 0;
    }
    if (piVar3[1] != 0) {
      func_0x0c596b38();
      piVar3[1] = 0;
    }
    if (piVar3[2] != 0) {
      func_0x0c596b38();
      piVar3[2] = 0;
    }
    func_0x0c596b38(piVar3);
  }
  uVar1 = *(undefined1 *)(param_1 + 0x58);
  *(int **)(param_1 + 0x54) = param_2;
  func_0x0c596e18(auStack_98,0,0x80);
  FUN_0c704d84(param_2,param_3,auStack_98,0x80,uVar1);
  FUN_0ca61a5c(1,&uStack_a8);
  if (iStack_a4 < (int)(uint)(uStack_a8 < (uint)param_2[3])) {
    if (-iStack_a4 < (int)(uint)((uint)param_2[4] < uStack_a8)) goto LAB_0c708600;
LAB_0c70853e:
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),0xffffff,0);
  }
  else if (-iStack_a4 < (int)(uint)((uint)param_2[4] < uStack_a8)) {
LAB_0c708600:
    if ((char)param_2[5] != '\0') goto LAB_0c70853e;
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),0x666666);
  }
  else {
    if ((char)param_2[5] != '\0') goto LAB_0c70853e;
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),0x4788ff);
  }
  func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),auStack_98);
  FUN_0c89d674(*(undefined4 *)(param_1 + 0x38));
  if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    func_0x0c596ac8(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x38),0xe,0,8);
  }
  if (*param_2 != 0) {
    FUN_0c707d54(param_1,param_2);
  }
  if (((char *)param_2[2] == (char *)0x0) || (*(char *)param_2[2] == '\0')) {
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    goto SUB_0c596248;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x44) == 0) {
    if (iVar4 != 0) {
LAB_0c708642:
      func_0x0c597748(iVar4);
      *(undefined4 *)(param_1 + 0x40) = 0;
      goto LAB_0c70864c;
    }
  }
  else {
    if (iVar4 != 0) {
      bVar2 = *(byte *)(param_1 + 0x58);
      auStack_98[0] = func_0x0c596100(uRam20109d34,0,0x27);
      iVar4 = (bVar2 ^ 1) << 2;
      if ((auStack_98[0] & 0xff) == 1) {
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c),0xf,0,8);
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0x11,
                        0xfffffffd,iVar4);
      }
      else {
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c),0xd,0,8);
        func_0x0c596ac8(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),0x14,3,iVar4
                       );
      }
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x40),param_2[2]);
      FUN_0c89d674(*(undefined4 *)(param_1 + 0x40));
      goto SUB_0c596248;
    }
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x44) = 0;
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) goto LAB_0c708642;
LAB_0c70864c:
    if (((char *)param_2[2] == (char *)0x0) || (*(char *)param_2[2] == '\0')) goto SUB_0c596248;
  }
  FUN_0c70814c(param_1,param_2);
SUB_0c596248:
  (*(code *)0x1c02ad15)(param_1,0x148,0x200007d1);
  return;
}


