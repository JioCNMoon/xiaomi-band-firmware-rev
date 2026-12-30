// FUN_0c150fdc @ 0xc150fdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c150fdc(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined8 in_d24;
  int iStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  char acStack_64 [20];
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  
  uVar1 = FUN_0c150db8();
  iVar2 = FUN_0c150cf4(acStack_64,0x14,uVar1,0x2cb8ef18,param_5);
  uVar6 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar11 = acStack_64 + iVar2;
  pcVar8 = acStack_64;
  if (uVar6 == 0x10) {
    if ((acStack_64[0] == '-') || (acStack_64[0] == '+')) {
      pcVar8 = acStack_64 + 1;
    }
    else if (((1 < iVar2) && (acStack_64[0] == '0')) && ((acStack_64[1] & 0xdfU) == 0x58)) {
      pcVar8 = acStack_64 + 2;
    }
  }
  else if (uVar6 == 0x20) {
    pcVar8 = pcVar11;
  }
  FUN_0c14bd84(&iStack_78,param_3);
  uStack_48 = 0;
  uStack_50 = 0x200f7174;
  puStack_4c = &UNK_0c20f601;
  if (iRam200f7174 != -1) {
    puStack_74 = &uStack_50;
    uStack_70 = &puStack_74;
    FUN_0c15cbc0(0x200f7174,&uStack_70,&UNK_0c20f5dd);
  }
  if (((uint)(*(int *)(iStack_78 + 0xc) - *(int *)(iStack_78 + 8) >> 2) <= iRam200f7178 - 1U) ||
     (piVar7 = *(int **)(*(int *)(iStack_78 + 8) + (iRam200f7178 - 1U) * 4), piVar7 == (int *)0x0))
  {
    heapcheck();
    vectorFusedMultiplyAccumulate(in_d24,in_d24,4);
    *(char *)(param_3 + 5) = (char)iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c150fa0(&iStack_78);
  if (*(code **)(*piVar7 + 0x20) == (code *)&UNK_0c20e981) {
    puVar3 = &uStack_50;
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c4c8db0(puVar3,acStack_64);
    }
  }
  else {
    puVar3 = &uStack_50;
    (**(code **)(*piVar7 + 0x20))(piVar7,acStack_64);
  }
  iVar9 = (int)puVar3 + iVar2;
  iVar5 = iVar2;
  if (pcVar11 != pcVar8) {
    iVar5 = (int)pcVar8 - (int)acStack_64;
    iVar9 = (int)puVar3 + iVar5;
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar10 = *(int *)(param_3 + 0xc);
  if (iVar2 < iVar10) {
    if ((0 < iVar5) && (iVar4 = (**(code **)(*param_2 + 0x30))(param_2,puVar3), iVar4 != iVar5)) {
      return (int *)0x0;
    }
    iVar10 = iVar10 - iVar2;
    if (iVar10 < 0xb) {
      uStack_70 = (undefined4 **)CONCAT31(uStack_70._1_3_,(char)iVar10 * '\x02');
      iVar5 = (int)&uStack_70 + 1;
    }
    else {
      uVar6 = iVar10 + 0x10U & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar6);
      uStack_70 = (undefined4 **)(uVar6 | 1);
      iStack_6c = iVar10;
      iStack_68 = iVar5;
    }
    iVar5 = func_0x0c4c8980(iVar5,param_4,iVar10);
    *(undefined1 *)(iVar5 + iVar10) = 0;
    iVar4 = (int)uStack_70 << 0x1f;
    iVar5 = iVar4;
    if (iVar4 < 0) {
      iVar5 = iStack_68;
    }
    if (iVar4 >= 0) {
      iVar5 = (int)&uStack_70 + 1;
    }
    iVar5 = (**(code **)(*param_2 + 0x30))(param_2,iVar5,iVar10);
    if (iVar5 != iVar10) {
      if (-1 < (int)(((uint)uStack_70 & 0xff) << 0x1f)) {
        return (int *)0x0;
      }
      FUN_0c688864(iStack_68,(uint)uStack_70 & 0xfffffffe);
      return (int *)0x0;
    }
    if ((int)(((uint)uStack_70 & 0xff) << 0x1f) < 0) {
      FUN_0c688864(iStack_68,(uint)uStack_70 & 0xfffffffe);
    }
  }
  else if ((0 < iVar5) && (iVar10 = (**(code **)(*param_2 + 0x30))(param_2,puVar3), iVar10 != iVar5)
          ) {
    return (int *)0x0;
  }
  iVar2 = ((int)puVar3 + iVar2) - iVar9;
  if ((0 < iVar2) && (iVar5 = (**(code **)(*param_2 + 0x30))(param_2,iVar9,iVar2), iVar2 != iVar5))
  {
    return (int *)0x0;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_2;
}


