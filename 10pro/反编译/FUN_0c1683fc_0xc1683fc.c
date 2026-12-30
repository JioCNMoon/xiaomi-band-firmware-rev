// FUN_0c1683fc @ 0xc1683fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c168390) */
/* WARNING: Removing unreachable block (ram,0x0c1680dc) */
/* WARNING: Removing unreachable block (ram,0x0c168056) */
/* WARNING: Removing unreachable block (ram,0x0c16809e) */
/* WARNING: Removing unreachable block (ram,0x0c1680b8) */
/* WARNING: Removing unreachable block (ram,0x0c168090) */

float FUN_0c1683fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 unaff_d8;
  
  iVar8 = (int)cRam200fe2a6;
  iVar9 = (int)cRam200fe2b0;
  iVar3 = (int)cRam200fe2b1;
  iVar10 = (int)cRam200fe2b2;
  iVar5 = (int)cRam200fe2b3;
  iVar11 = (int)cRam200fe2b4;
  iVar6 = (int)cRam200fe2b5;
  iVar7 = (int)cRam200fe2b7;
  if (cRam200fe2a1 == '\0') {
    func_0x0c4c83c0(0x10,0x2cccdead,param_3,0,param_4);
    FUN_0c124180(0x2ccd9671,0x55d,0x2cccc99a);
    uRamd0220c00 = 0;
    return (float)((ulonglong)unaff_d8 >> 0x20) / (float)(longlong)(int)unaff_d8;
  }
  FUN_0c168264(0,(int)cRam200fe2b6);
  FUN_0c168264(1,iVar11);
  FUN_0c168264(2,iVar10);
  FUN_0c168264(3,iVar9);
  FUN_0c168264(6,iVar8);
  FUN_0c16833c(0,iVar7);
  FUN_0c16833c(1,iVar6);
  FUN_0c16833c(2,iVar5);
  uVar4 = 0x199;
  uVar2 = 0x157;
  while (iVar3 = FUN_0c168208(iVar3,&stack0xffffffec,&stack0xffffffee,&stack0xffffffeb), iVar3 != 0)
  {
    func_0x0c4c83c0(0x10,0x2cccde87);
    iVar3 = FUN_0c124180(0x2ccd961d,0x4e2,0x2cccdea7);
    uVar4 = 0x196;
    uVar2 = 0x154;
  }
  func_0x0c4c8878(uVar2 | 0x2000,0);
  func_0x0c4c8878(uVar4 | 0x2000,0);
  func_0x0c4c83c0(0x10,0x2cccde51);
  FUN_0c124180(0x2ccd9635,0x49f,0x2cccc99a);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x51,0xc16810c);
  (*pcVar1)();
}


