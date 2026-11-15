// dots_sample @ 0xc042808  (thumb)

undefined4 dots_sample(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_28 [20];
  
  *(char *)((int)param_2 + 10) = (char)param_4;
  *(char *)((int)param_2 + 9) = (char)param_5;
  func_0x0c4349f0((int)param_2 + 0xb,param_3,param_4);
  uVar6 = CONCAT44(param_1 + 0x18,*(int *)(param_1 + 0x1c));
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar5 = 0;
  do {
    iVar4 = iVar3;
    if (iVar4 != (int)((ulonglong)uVar6 >> 0x20)) goto LAB_0c04289c;
    do {
      if (iVar5 == 0) {
        *param_2 = (int)((ulonglong)uVar6 >> 0x20);
        param_2[1] = (int)uVar6;
        **(undefined4 **)(param_1 + 0x1c) = param_2;
        *(int **)(param_1 + 0x1c) = param_2;
      }
      else {
        iVar3 = *(int *)(iVar5 + 4);
        *param_2 = iVar5;
        param_2[1] = iVar3;
        **(undefined4 **)(iVar5 + 4) = param_2;
        *(int **)(iVar5 + 4) = param_2;
      }
      sVar1 = *(short *)(param_1 + 0x22);
      *(short *)(param_1 + 0x22) = sVar1 + 1;
      if (sVar1 == 0) {
        func_0x0c2fa58c(param_1 + 0x68,4,1);
      }
      if (*(int *)(param_1 + 0x28) == -1) {
LAB_0c0428b6:
        param_5 = uRam200b11d0;
        if (*(short *)(param_1 + 0x12) < 1) {
          return 0;
        }
        iVar5 = 0x200b11d0;
        iVar3 = func_0x0c0648b0(param_1);
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0x30) != 0) {
            FUN_0c03c938(iVar3 + 0x28);
          }
          *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
          *(undefined4 *)(iVar3 + 0x4c) = 0;
          iVar5 = FUN_0c03b590(iVar3);
          if (iVar5 == 0) {
            return 0;
          }
          func_0x0c06ec7c(iVar3,param_5);
          return 0;
        }
        uVar2 = 0x1a4;
        param_2 = (int *)0x0;
      }
      else {
        param_2 = (int *)(param_1 + 0x2c);
        func_0x0c4349f0(auStack_28,param_2,0x10);
        param_5 = *(uint *)(param_1 + 0x28);
        func_0x0c4349c0(param_2,0,0x10);
        *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
        iVar5 = param_1 + 0x40;
        iVar3 = FUN_0c042794(param_5,auStack_28,4);
        if (-1 < iVar3) goto LAB_0c0428b6;
        uVar2 = 0x18e;
      }
      iVar4 = 0;
      uVar6 = func_0x0c064b8a(0x2c5d8de7,uVar2);
LAB_0c04289c:
    } while (*(byte *)(iVar4 + 9) < param_5);
    iVar3 = *(int *)(iVar4 + 4);
    iVar5 = iVar4;
  } while( true );
}


