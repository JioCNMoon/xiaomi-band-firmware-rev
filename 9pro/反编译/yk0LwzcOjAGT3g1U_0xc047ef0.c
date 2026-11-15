// yk0LwzcOjAGT3g1U @ 0xc047ef0  (thumb)

int yk0LwzcOjAGT3g1U(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 != 0) && (param_4 = *(int **)(param_1 + 0x10), param_4 != (int *)0x0))
  goto LAB_0c047f0c;
  uVar4 = 0xa1;
  piVar6 = (int *)0x0;
LAB_0c047f06:
  uVar1 = 0x2c5da993;
  do {
    func_0x0c064b8a(uVar1,uVar4,piVar6);
LAB_0c047f0c:
    puVar11 = (undefined4 *)param_4[7];
    if (puVar11 == (undefined4 *)0x0) {
      uVar4 = 0xa4;
      piVar6 = (int *)0x0;
      goto LAB_0c047f06;
    }
    iVar2 = func_0x0c069dfc(puVar11 + 1);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_4 = (int *)(param_2 + -0x1620);
    piVar6 = param_3;
    switch(param_2) {
    case 0x1620:
      if (param_3 == (int *)0x0) goto code_r0x0c047f38;
      puVar3 = (undefined4 *)*puVar11;
      param_4 = (int *)*puVar3;
      pcVar7 = (code *)*param_4;
      if (pcVar7 != (code *)0x0) {
code_r0x0c047f46:
        iVar2 = (*pcVar7)(puVar3,param_3);
LAB_0c047f8c:
        func_0x0c069e8c(puVar11 + 1);
        return iVar2;
      }
      pcVar7 = (code *)param_4[4];
      if (pcVar7 != (code *)0x0) {
code_r0x0c048028:
        iVar2 = (*pcVar7)(puVar3,&uStack_28);
        iVar8 = 10000;
        uVar12 = func_0x0c486a24(uStack_28,uStack_24,10000,0);
        *(undefined8 *)param_3 = uVar12;
        param_3[2] = iVar8 * 100000;
        goto LAB_0c047f8c;
      }
      uVar4 = 0x10d;
      break;
    case 0x1621:
      if (param_3 == (int *)0x0) {
        uVar4 = 0xcb;
        goto LAB_0c047f06;
      }
      iVar2 = param_3[2];
      iVar8 = param_3[3];
      iVar9 = param_3[4];
      puVar11[5] = param_3[1];
      puVar11[6] = iVar2;
      puVar11[7] = iVar8;
      puVar11[8] = iVar9;
      iVar2 = *param_3;
      if (iVar2 == 0) {
        iVar2 = FUN_0c03ac4c();
      }
      puVar11[0x14] = iVar2;
      puVar3 = (undefined4 *)*puVar11;
      param_4 = (int *)*puVar3;
      if ((code *)param_4[1] != (code *)0x0) {
        iVar2 = (*(code *)param_4[1])(puVar3,&UNK_0c0c4451,puVar11,param_3 + 6);
        goto LAB_0c047f8c;
      }
      if ((code *)param_4[5] != (code *)0x0) {
        uVar10 = (uint)((ulonglong)(uint)param_3[6] * 10000);
        uVar5 = param_3[8] / 100000;
        iVar2 = uVar10 + uVar5;
        iVar2 = (*(code *)param_4[5])
                          (puVar3,&UNK_0c0c4451,puVar11,iVar2,iVar2,
                           param_3[7] * 10000 + (int)((ulonglong)(uint)param_3[6] * 10000 >> 0x20) +
                           ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar10,uVar5));
        goto LAB_0c047f8c;
      }
      uVar4 = 0x11b;
      break;
    case 0x1622:
      puVar3 = (undefined4 *)*puVar11;
      param_4 = (int *)*puVar3;
      if ((code *)param_4[2] == (code *)0x0) {
        if ((code *)param_4[6] == (code *)0x0) {
          uVar4 = 0x128;
          break;
        }
        iVar2 = (*(code *)param_4[6])(puVar3,&uStack_28);
        iVar8 = 10000;
        uVar12 = func_0x0c486a24(uStack_28,uStack_24,10000,0);
        *(undefined8 *)param_3 = uVar12;
        param_3[2] = iVar8 * 100000;
      }
      else {
        iVar2 = (*(code *)param_4[2])(puVar3,param_3);
      }
      FUN_0c03ac38(puVar11 + 10);
      goto LAB_0c047f8c;
    case 0x1623:
      puVar3 = (undefined4 *)*puVar11;
      param_4 = (int *)*puVar3;
      pcVar7 = (code *)param_4[3];
      if (pcVar7 != (code *)0x0) goto code_r0x0c047f46;
      pcVar7 = (code *)param_4[7];
      if (pcVar7 != (code *)0x0) goto code_r0x0c048028;
      uVar4 = 0x137;
      break;
    default:
      func_0x0c06b0e8(3,0x2c5dad64,0x2c5db6ab,param_2,param_3);
      iVar2 = -0x19;
      goto LAB_0c047f8c;
    }
    piVar6 = (int *)0x0;
    uVar1 = 0x2c5d8eb9;
  } while( true );
code_r0x0c047f38:
  uVar4 = 0xbb;
  goto LAB_0c047f06;
}


