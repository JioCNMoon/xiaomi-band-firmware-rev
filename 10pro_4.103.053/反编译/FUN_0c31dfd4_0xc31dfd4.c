// FUN_0c31dfd4 @ 0xc31dfd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c31dfd4(undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((param_3 == 3) && (param_3 = param_1[8], param_3 == 0)) {
    iVar6 = *(int *)(**(int **)*param_1 + 0x318);
    uVar7 = FUN_0c31a998(iVar6);
    if ((int)uVar7 != 0) {
      if ((iVar6 < 100000) &&
         ((iVar6 == 0 ||
          (iVar3 = iVar6 * 0xb + 2,
          iVar3 = FUN_0c31a998(iVar3 / 5,(int)((ulonglong)uVar7 >> 0x20),iVar3 * 0x66666667),
          iVar3 == 0)))) {
        param_1[8] = 1;
        goto code_r0x0c31e01c;
      }
      param_1[8] = 3;
      uVar1 = FUN_0c31a040(iVar6);
      param_3 = param_1[8];
      param_1[9] = uVar1;
      goto LAB_0c31dfe4;
    }
    param_1[8] = 4;
code_r0x0c31e092:
    param_2 = param_2 * 0x101;
  }
  else {
LAB_0c31dfe4:
    switch(param_3) {
    case 1:
code_r0x0c31e01c:
      param_2 = (uint)*(ushort *)(param_2 * 2 + 0x2cd9e91c);
    case 2:
      break;
    case 3:
      param_2 = FUN_0c31aaf0(param_2 * 0x101,param_1[9]);
      break;
    case 4:
      goto code_r0x0c31e092;
    default:
      puVar4 = *(undefined4 **)*param_1;
      FUN_0c31bab8(*puVar4,0x2cbf6ba4);
      *(short *)(puVar4 + 0xd) = (short)&stack0xffffffe8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == 2) {
    uVar2 = ((0xff - param_4) * param_5 + param_4 * param_2) * 0x101;
    return uVar2 + 0x8000 + (uVar2 >> 0x10) >> 0x10;
  }
  uVar5 = (0xff - param_4) * (uint)*(ushort *)(param_5 * 2 + 0x2cd9e91c) + param_4 * param_2;
  uVar2 = uVar5 >> 0xf;
  return ((uint)*(ushort *)(uVar2 * 2 + 0x2cd9e51c) +
         ((uint)*(byte *)(uVar2 + 0x2cd9e31c) * (uVar5 & 0x7fff) >> 0xc)) * 0x10000 >> 0x18;
}


