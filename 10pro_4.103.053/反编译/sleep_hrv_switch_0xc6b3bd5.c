// sleep_hrv_switch @ 0xc6b3bd5  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b3cd6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b3cda) */
/* WARNING: Removing unreachable block (ram,0x0c6b3d38) */
/* WARNING: Removing unreachable block (ram,0x0c6b3d46) */
/* WARNING: Removing unreachable block (ram,0x0c6b3ce0) */
/* WARNING: Removing unreachable block (ram,0x0c6b3ce4) */
/* WARNING: Removing unreachable block (ram,0x0c6b3d30) */
/* WARNING: Removing unreachable block (ram,0x0c6b3cec) */
/* WARNING: Removing unreachable block (ram,0x0c6b3cf4) */
/* WARNING: Removing unreachable block (ram,0x0c6b3cfc) */
/* WARNING: Removing unreachable block (ram,0x0c6b3d0a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep_hrv_switch(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_4 == 0) {
    return;
  }
  puVar1 = (undefined2 *)func_0x0c597308(param_4 + 4);
  do {
    if (puVar1 == (undefined2 *)0x0) {
      uVar5 = _DAT_0c6b3d64;
LAB_0c6b3c08:
      func_0x0ca4ef40(3,0,_DAT_0c6b3d70,_DAT_0c6b3d6c,_DAT_0c6b3d68,uVar5);
      return;
    }
    if (param_3 == 0) {
      iVar2 = (**(code **)(*(int *)(_DAT_0c6b3d74 + 0x1c) + 4))(*puVar1);
      if (iVar2 == 0) {
        uVar5 = _DAT_0c6b3d88;
      }
      else {
        puVar6 = *(ushort **)(param_2 + 0x18);
        if ((puVar6 != (ushort *)0x0) && (*(uint *)(puVar6 + 2) == (uint)*(ushort *)(iVar2 + 0x14)))
        {
          return;
        }
        iVar3 = func_0x0c597210(param_2,0);
        iVar4 = func_0x0c597210(param_2,1);
        uVar5 = _DAT_0c6b3d78;
        if (iVar3 == 0) {
          uVar5 = _DAT_0c6b3d8c;
        }
        else {
          if (iVar4 != 0) {
            if (puVar6 != (ushort *)0x0) {
              *(uint *)(puVar6 + 2) = (uint)*(ushort *)(iVar2 + 0x14);
              *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_4 + 0x28);
              *puVar6 = (ushort)*(byte *)(param_4 + 0x15);
              puVar6[1] = (ushort)*(byte *)(param_4 + 0x14);
              func_0x0c5964a8(param_2,uVar5);
              func_0x0c595e50(param_2,_DAT_0c6b3d78,7,param_4);
            }
            if (*(short *)(iVar2 + 0x14) == 1) {
              iVar4 = _DAT_0c6b3d80;
            }
            else {
              iVar4 = *(int *)(iVar2 + 0x10);
              if (*(int *)(iVar2 + 0x10) == 0) goto SUB_0c597290;
            }
            func_0x0c5963e8(iVar3,iVar4);
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            iVar2 = func_0x0c596000(iVar4,&uStack_2c);
            if ((iVar2 == 1) && ((uStack_28 & 0xffff) != 0)) {
              func_0x0c597708(iVar3,(int)(0x4000 / (ulonglong)(uStack_28 & 0xffff)));
            }
SUB_0c597290:
            func_0x0c596248(iVar3,0x40);
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*_DAT_0c597294)(iVar3,7,0xc,0);
            return;
          }
          uVar5 = _DAT_0c6b3d90;
        }
      }
      goto LAB_0c6b3c08;
    }
    puVar1 = (undefined2 *)func_0x0c597628(param_4 + 4);
    param_3 = param_3 + -1;
  } while( true );
}


