// FUN_0c50ce38 @ 0xc50ce38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c50ce38(int param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar1 = (byte *)param_2[2];
  }
  else {
    pbVar1 = (byte *)((int)param_2 + 1);
  }
  FUN_0ca4ef40(6,0,0x2cc27428,0x2cc7fa18,0x67,pbVar1);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar7 = param_2[1];
    uVar9 = param_2[2];
    if (uVar7 < 0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar7 << 1));
      uVar2 = (int)&uStack_4c + 1;
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c50d01c;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      uVar2 = FUN_0c9c1e5c(uVar8);
      uStack_4c = uVar8 | 1;
      uStack_48 = uVar7;
      uStack_44 = uVar2;
    }
    func_0x0c595c58(uVar2,uVar9,uVar7 + 1);
  }
  else {
    uStack_4c = *param_2;
    uStack_48 = param_2[1];
    uStack_44 = param_2[2];
  }
  iStack_40 = param_1;
  if ((int)(uStack_4c << 0x1f) < 0) {
    if (uStack_48 == 1) {
LAB_0c50ceba:
      iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cbef188,1);
      if (iVar4 == 0) {
        FUN_0c4ea18c(&piStack_30,*(undefined4 *)(param_1 + 0x20));
        FUN_0c9c2ef4(&uStack_4c,&piStack_30);
        if ((int)piStack_30 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_28,(uint)piStack_30 & 0xfffffffe);
        }
      }
      else {
      }
      puVar6 = *(undefined4 **)(param_1 + 0x1c);
      pcVar5 = *(code **)*puVar6;
      if (((byte)uStack_4c & 1) == 0) goto LAB_0c50cee4;
    }
    else {
      puVar6 = *(undefined4 **)(param_1 + 0x1c);
      pcVar5 = *(code **)*puVar6;
    }
    uVar9 = uStack_44;
    uVar7 = uStack_48;
    if (uStack_48 < 0xb) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uStack_48 << 1));
      uVar2 = (int)&uStack_3c + 1;
    }
    else {
      if (0xffffffef < uStack_48) {
LAB_0c50d01c:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar8 = uStack_48 + 0x10 & 0xfffffff0;
      uVar2 = FUN_0c9c1e5c(uVar8);
      uStack_3c = uVar8 | 1;
      uStack_38 = uVar7;
      uStack_34 = uVar2;
    }
    func_0x0c595c58(uVar2,uVar9,uVar7 + 1);
  }
  else {
    if ((byte)uStack_4c >> 1 == 1) goto LAB_0c50ceba;
    puVar6 = *(undefined4 **)(param_1 + 0x1c);
    pcVar5 = *(code **)*puVar6;
LAB_0c50cee4:
    uStack_3c = uStack_4c;
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
  }
  piVar3 = (int *)FUN_0c9c1e5c(0x14);
  uVar7 = uStack_3c;
  piStack_30 = piVar3;
  if (piVar3 == (int *)0x0) {
    uVar7 = uStack_3c & 1;
    (*pcVar5)(puVar6,&piStack_30);
    if (piStack_30 != (int *)0x0) {
      iVar4 = *piStack_30;
      piStack_30 = piVar3;
      (**(code **)(iVar4 + 4))();
      piVar3 = piStack_30;
    }
    piStack_30 = piVar3;
    if (uVar7 != 0) {
      FUN_0c9c1eac(uStack_34,uStack_3c & 0xfffffffe);
    }
  }
  else {
    piVar3[1] = iStack_40;
    *piVar3 = 0x2cdba0b0;
    uStack_3c = 0;
    uStack_2c = uVar7;
    uStack_28 = uStack_38;
    uStack_24 = uStack_34;
    piVar3[2] = uVar7;
    piVar3[3] = uStack_38;
    piVar3[4] = uStack_34;
    uStack_38 = 0;
    uStack_34 = 0;
    (*pcVar5)(puVar6,&piStack_30);
    piVar3 = piStack_30;
    piStack_30 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
    return 0;
  }
  return 0;
}


