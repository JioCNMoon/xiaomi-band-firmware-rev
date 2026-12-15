// FUN_0ca49b9c @ 0xca49b9c  (thumb)

uint * FUN_0ca49b9c(uint *param_1,undefined1 param_2)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *unaff_r5;
  uint uVar6;
  uint uVar7;
  int in_r12;
  char in_CY;
  undefined8 uVar8;
  undefined1 uStack_11;
  
  uStack_11 = param_2;
  if (param_1 == (uint *)0x0) {
    uVar8 = FUN_0ca3dfe4(0x2ccfd3b0,0x2f);
    puVar2 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
    puVar1 = (uint *)uVar8;
    if (in_CY == '\0') {
      puVar5 = (uint *)-(int)puVar1;
      iVar4 = -unaff_r5[1] - (uint)(puVar1 != (uint *)0x0);
      if ((int)((in_r12 - iVar4) - (uint)(param_1 < puVar5)) < 0 !=
          (SBORROW4(in_r12,iVar4) != SBORROW4(in_r12 - iVar4,(uint)(param_1 < puVar5)))) {
        puVar5 = param_1;
      }
      if (puVar5 != (uint *)0x0) {
        func_0x0cbbb388((int)puVar1 + unaff_r5[6],puVar2,puVar5);
        uVar6 = *unaff_r5;
        uVar3 = (int)puVar5 + uVar6;
        *unaff_r5 = uVar3;
        unaff_r5[1] = unaff_r5[1] + (uint)CARRY4((uint)puVar5,uVar6);
        *(undefined1 *)(unaff_r5[6] + uVar3) = 0;
      }
      return puVar5;
    }
    puVar1[0] = 0;
    puVar1[1] = 0;
    puVar1[6] = (uint)puVar2;
    puVar1[7] = (int)param_1 - 1;
    puVar1[2] = 0xca49b9d;
    puVar1[3] = 0xca49b49;
    puVar1[5] = (uint)&UNK_0ca4a345;
    *puVar2 = 0;
    return puVar1;
  }
  puVar1 = (uint *)*param_1;
  uVar6 = (int)param_1[7] - (int)puVar1;
  if ((int)(-param_1[1] - (uint)((uint *)param_1[7] < puVar1)) < (int)(uint)(uVar6 == 0)) {
    if (uVar6 == 0) {
      return puVar1;
    }
  }
  else {
    uVar6 = 1;
  }
  puVar1 = (uint *)func_0x0cbbb388((int)puVar1 + param_1[6],&uStack_11,uVar6);
  uVar3 = *param_1;
  uVar7 = uVar6 + uVar3;
  *param_1 = uVar7;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar6,uVar3);
  *(undefined1 *)(param_1[6] + uVar7) = 0;
  return puVar1;
}


