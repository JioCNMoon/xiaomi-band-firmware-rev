//  @ 0xc356f00  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c356f86 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c356f00(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  
  puVar5 = (undefined4 *)*param_2;
  if ((uint)(param_2[1] - (int)puVar5) < 5) {
    func_0x0c06b0e8(4,0x2c70aaf1,0x2c67b27d,0x2c6e0a58);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0c352408(*puVar5,param_1,param_2,&stack0x000003c4);
    if (iVar2 != 0) {
      *puVar5 = 0x3f4ccccd;
    }
    iVar6 = *param_2;
    iVar2 = FUN_0c352408(*(undefined4 *)(iVar6 + 4));
    if (iVar2 != 0) {
      *(undefined4 *)(iVar6 + 4) = 0x3e99999a;
    }
    uVar3 = param_2[1] - *param_2;
    uVar4 = uVar3;
    if (8 < uVar3) {
      uVar4 = *(uint *)(*param_2 + 8);
    }
    if (8 < uVar3) {
      *(uint *)(param_1 + 0x14) = uVar4;
    }
    uVar7 = func_0x0c486028(*(undefined4 *)(*param_2 + 4));
    uVar1 = func_0x0c48632c(0x40000000,0x401921fb,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = func_0x0c48f2f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0);
    uVar1 = func_0x0c4866c8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = 1;
    *(float *)(param_1 + 0x1c) = (*(float *)*param_2 * 12.56637) / ((float *)*param_2)[1];
  }
  return uVar1;
}


