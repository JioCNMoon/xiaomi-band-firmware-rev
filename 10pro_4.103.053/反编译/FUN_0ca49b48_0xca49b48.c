// FUN_0ca49b48 @ 0xca49b48  (thumb)

uint * FUN_0ca49b48(uint *param_1,undefined1 *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int in_r12;
  char in_CY;
  char cVar9;
  undefined8 uVar10;
  undefined1 uStack_21;
  
  if (param_1 == (uint *)0x0) {
    puVar6 = param_1;
    uVar10 = FUN_0ca3dfe4(0x2ccfd3b0,0x2f);
    param_3 = (uint *)uVar10;
    if (in_CY == '\0') {
      bVar1 = *(byte *)((int)param_3 * 0x10 + param_4);
      *puVar6 = unaff_r4;
      puVar6[1] = (uint)((ulonglong)uVar10 >> 0x20);
      return (uint *)(uint)bVar1;
    }
    cVar9 = 0xce < unaff_r4;
    uStack_21 = (undefined1)((ulonglong)uVar10 >> 0x20);
    if (param_3 != (uint *)0x0) {
      puVar6 = (uint *)*param_3;
      uVar4 = (int)param_3[7] - (int)puVar6;
      if ((int)(-param_3[1] - (uint)((uint *)param_3[7] < puVar6)) < (int)(uint)(uVar4 == 0)) {
        if (uVar4 == 0) {
          return puVar6;
        }
      }
      else {
        uVar4 = 1;
      }
      puVar6 = (uint *)func_0x0cbbb388((int)puVar6 + param_3[6],&uStack_21,uVar4);
      uVar5 = *param_3;
      uVar8 = uVar4 + uVar5;
      *param_3 = uVar8;
      param_3[1] = param_3[1] + (uint)CARRY4(uVar4,uVar5);
      *(undefined1 *)(param_3[6] + uVar8) = 0;
      return puVar6;
    }
    uVar10 = FUN_0ca3dfe4(0x2ccfd3b0,0x2f);
    param_2 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
    puVar2 = (uint *)uVar10;
    puVar6 = (uint *)0x0;
    if (cVar9 != '\0') {
      puVar2[0] = 0;
      puVar2[1] = 0;
      puVar2[6] = (uint)param_2;
      puVar2[7] = (int)param_3 - 1;
      puVar2[2] = 0xca49b9d;
      puVar2[3] = 0xca49b49;
      puVar2[5] = (uint)&UNK_0ca4a345;
      *param_2 = 0;
      return puVar2;
    }
  }
  else {
    in_r12 = 0;
    puVar2 = (uint *)*param_1;
    puVar6 = (uint *)param_1[7];
  }
  puVar7 = (uint *)((int)puVar6 - (int)puVar2);
  iVar3 = -param_1[1] - (uint)(puVar6 < puVar2);
  if ((int)((in_r12 - iVar3) - (uint)(param_3 < puVar7)) < 0 !=
      (SBORROW4(in_r12,iVar3) != SBORROW4(in_r12 - iVar3,(uint)(param_3 < puVar7)))) {
    puVar7 = param_3;
  }
  if (puVar7 != (uint *)0x0) {
    func_0x0cbbb388((int)puVar2 + param_1[6],param_2,puVar7);
    uVar4 = *param_1;
    uVar5 = (int)puVar7 + uVar4;
    *param_1 = uVar5;
    param_1[1] = param_1[1] + (uint)CARRY4((uint)puVar7,uVar4);
    *(undefined1 *)(param_1[6] + uVar5) = 0;
  }
  return puVar7;
}


