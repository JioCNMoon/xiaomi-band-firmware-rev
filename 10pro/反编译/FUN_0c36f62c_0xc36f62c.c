// FUN_0c36f62c @ 0xc36f62c  (thumb)

int FUN_0c36f62c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  uVar7 = FUN_0c131664(0);
  uVar4 = param_1 * 900;
  uStack_48 = (uint)uVar7 + uVar4;
  iVar1 = (int)uVar4 >> 0x1f;
  iStack_44 = (int)((ulonglong)uVar7 >> 0x20) + iVar1 + (uint)CARRY4((uint)uVar7,uVar4);
  iVar6 = 0;
  puVar2 = (undefined4 *)FUN_0c1349c4(&uStack_48);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar7 = FUN_0c134b3c();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  uVar3 = (uint)uVar7;
  if ((int)((iVar1 - iVar5) - (uint)(uVar4 < uVar3)) < 0 !=
      (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar4 < uVar3)))) {
    iVar6 = uVar3 + param_1 * -900;
  }
  uStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  FUN_0c141fe0(0,&uStack_48);
  iVar1 = iStack_44;
  uVar3 = uStack_48;
  func_0x0c4c8980(&uStack_48,0,0x2c);
  uVar4 = (char)param_1 * 900;
  iStack_50 = uVar4 + uVar3;
  iStack_4c = iVar1 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
  FUN_0c134a70(&iStack_50,&uStack_48);
  iVar5 = (iStack_34 + 0x76c) * 10000 + iStack_38 * 100 + 100 + iStack_3c;
  FUN_0c130d20(6,0x2cb719d8,0x2cb71484,iStack_3c,uVar3,iVar1,param_1,iStack_34,iStack_38,iStack_3c,
               iVar5,iVar6);
  return iVar5;
}


