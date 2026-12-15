// _btpcm_get_reg_base_3 @ 0xc379b74  (thumb)

undefined4 _btpcm_get_reg_base_3(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_68 [68];
  
  if ((param_1 != (undefined4 *)0x0) && (0x17 < param_2)) {
    uVar7 = (uint)*(byte *)(param_1 + 4);
    puVar3 = (uint *)ps_record_2(1,uVar7 + 4);
    if (puVar3 != (uint *)0x0) {
      puVar8 = param_1 + 6;
      *puVar3 = uVar7;
      func_0x0c595e30(puVar3 + 1,puVar8,uVar7);
      func_0x0c596e18(auStack_68,0,0x40);
      func_0x0c595e30(auStack_68,puVar3 + 1,*puVar3);
      iVar4 = FUN_0c37a40c(auStack_68);
      if (iVar4 == 0) {
        FUN_0ca4ef40(4,0,0x2cc08c30,0x2cda3038,0x2f3,auStack_68);
        FUN_0ca57f88(puVar3);
      }
      else {
        uVar7 = (uint)*(ushort *)((int)param_1 + 0x12);
        puVar5 = (uint *)ps_record_2(1,uVar7 + 4);
        if (puVar5 == (uint *)0x0) {
          FUN_0ca57f88(puVar3);
        }
        else {
          bVar1 = *(byte *)(param_1 + 4);
          *puVar5 = uVar7;
          func_0x0c595e30(puVar5 + 1,(uint)bVar1 + (int)puVar8,uVar7);
          iVar9 = param_1[5];
          piVar6 = (int *)ps_record_2(1,iVar9 + 4);
          if (piVar6 != (int *)0x0) {
            uVar2 = *(ushort *)((int)param_1 + 0x12);
            bVar1 = *(byte *)(param_1 + 4);
            *piVar6 = iVar9;
            func_0x0c595e30(piVar6 + 1,(uint)bVar1 + (uint)uVar2 + (int)puVar8,iVar9);
            FUN_0c37a454(iVar4,param_1 + 1,*param_1,puVar5,piVar6);
            FUN_0ca57f88(piVar6);
            FUN_0ca57f88(puVar5);
            FUN_0ca57f88(puVar3);
            return 0;
          }
          FUN_0ca57f88(puVar5);
          FUN_0ca57f88(puVar3);
        }
      }
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


