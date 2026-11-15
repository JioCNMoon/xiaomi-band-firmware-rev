// read_file @ 0xc3f4108  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c3f41d6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void read_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  byte bVar13;
  float extraout_s0;
  undefined8 in_d0;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar14 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd8));
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = func_0x0c486028(*(undefined4 *)(param_1 + 0xdc));
  uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = func_0x0c486028(*(undefined4 *)(param_1 + 0xe8));
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar17 = func_0x0c486028(*(undefined4 *)(param_1 + 0xec));
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar18 = func_0x0c485d6c((int)uVar14,uVar3,param_5,param_6);
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = func_0x0c485d6c((int)uVar15,uVar9,param_7,param_8);
  uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = func_0x0c485d6c((int)uVar16,uVar5,(int)uVar18,uVar7);
  uVar21 = func_0x0c485d6c((int)uVar17,uVar6,(int)uVar19,uVar8);
  bVar1 = 0;
  iVar10 = -((int)((uint)*(byte *)(param_1 + 4) << 0x1c) >> 0x1f);
  FUN_0c3ee5e8((int)uVar14,uVar3,param_3,param_4,0,iVar10);
  *(int *)(param_1 + 0xd8) = (int)in_d0;
  FUN_0c3ee5e8((int)uVar15,uVar9,param_3,param_4,0,iVar10);
  *(int *)(param_1 + 0xdc) = (int)in_d0;
  uVar3 = func_0x0c4860d8((int)uVar16,uVar5,param_3,param_4);
  uVar14 = func_0x0c4891a8(uVar3,(int)((ulonglong)in_d0 >> 0x20),0);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar4 = FUN_0c3ee4c0((int)uVar14,uVar9,0,0);
  if (iVar4 == 0) {
    uVar14 = func_0x0c4891a8(uVar3,uVar9,0);
    bVar1 = FUN_0c3ee4c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3ff00000);
    bVar1 = bVar1 ^ 1;
  }
  uVar3 = func_0x0c4860d8((int)uVar17,uVar6,param_3,param_4);
  uVar14 = func_0x0c4891a8(uVar3,(int)((ulonglong)uVar14 >> 0x20),0);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar4 = FUN_0c3ee4c0((int)uVar14,uVar9,0,0);
  if (iVar4 == 0) {
    uVar14 = func_0x0c4891a8(uVar3,uVar9,0);
    bVar2 = FUN_0c3ee4c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3ff00000);
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = 0;
  }
  if (iVar10 == 0) {
    bVar1 = 0;
    bVar11 = bVar1;
  }
  else {
    bVar11 = bVar1 ^ 1;
  }
  bVar13 = 0;
  FUN_0c3ee5e8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),param_3,param_4,bVar1,bVar11);
  extraout_s0 = (float)uVar14;
  FUN_0c3ee5e8((int)uVar18,uVar7,param_3,param_4,0,iVar10);
  *(float *)(param_1 + 0xe8) = extraout_s0 - extraout_s0;
  if (iVar10 != 0) {
    bVar13 = bVar2;
  }
  FUN_0c3ee5e8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),param_3,param_4,bVar13,
               iVar10 != 0 && bVar2 == 0);
  FUN_0c3ee5e8((int)uVar19,uVar8,param_3,param_4,0,iVar10);
  iVar4 = *(int *)(param_1 + 0x1fc);
  iVar12 = *(int *)(param_1 + 0x200);
  *(float *)(param_1 + 0xec) = extraout_s0 - extraout_s0;
  for (iVar10 = 0; iVar12 - iVar4 >> 2 != iVar10; iVar10 = iVar10 + 1) {
    uVar3 = app_launcher_hidden(param_1,iVar10);
    uVar14 = func_0x0c4865a8(param_3,param_4,0,0);
    if ((int)uVar14 == 0) {
      read_file(uVar3,(int)((ulonglong)uVar14 >> 0x20),param_3,param_4,uVar18,uVar19);
    }
  }
  return;
}


