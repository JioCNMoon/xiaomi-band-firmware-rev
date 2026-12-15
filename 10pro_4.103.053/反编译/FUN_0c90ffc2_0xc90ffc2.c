// FUN_0c90ffc2 @ 0xc90ffc2  (thumb)

/* WARNING: Possible PIC construction at 0x0c91004a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c9100b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c91004e) */
/* WARNING: Removing unreachable block (ram,0x0c9100de) */
/* WARNING: Removing unreachable block (ram,0x0c910096) */
/* WARNING: Removing unreachable block (ram,0x0c9100ba) */

void FUN_0c90ffc2(float param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  
  iVar1 = func_0x0c597210(param_2,0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c597210(iVar1,0);
    iVar1 = func_0x0c597210(iVar1,1);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      param_1 = param_1 / 170.0;
      bVar3 = param_3 == 0;
      func_0x0c5970e8(param_2,(int)((float)((uint)bVar3 * (int)param_1 +
                                           (uint)!bVar3 * (int)(1.0 - param_1)) * -21.0));
      fVar4 = (float)((uint)bVar3 * (int)(1.0 - param_1) + (uint)!bVar3 * (int)param_1) * 255.0;
      (*(code *)0x2c5ca5)(iVar1,(uint)(0.0 < fVar4) * (int)fVar4 & 0xff,0);
      return;
    }
  }
  return;
}


