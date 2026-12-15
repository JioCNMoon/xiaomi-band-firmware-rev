// sleep_hrv_switch @ 0xc6b3bd4  (thumb)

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
      uVar5 = 0x2cc69770;
LAB_0c6b3c08:
      FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd0880,uVar5);
      return;
    }
    if (param_3 == 0) {
      iVar2 = (**(code **)(iRam200eb21c + 4))(*puVar1);
      if (iVar2 == 0) {
        uVar5 = 0x2cc39684;
      }
      else {
        puVar6 = *(ushort **)(param_2 + 0x18);
        if ((puVar6 != (ushort *)0x0) && (*(uint *)(puVar6 + 2) == (uint)*(ushort *)(iVar2 + 0x14)))
        {
          return;
        }
        iVar3 = func_0x0c597210(param_2,0);
        iVar4 = func_0x0c597210(param_2,1);
        if (iVar3 == 0) {
          uVar5 = 0x2cc93418;
        }
        else {
          if (iVar4 != 0) {
            if (puVar6 != (ushort *)0x0) {
              *(uint *)(puVar6 + 2) = (uint)*(ushort *)(iVar2 + 0x14);
              *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_4 + 0x28);
              *puVar6 = (ushort)*(byte *)(param_4 + 0x15);
              puVar6[1] = (ushort)*(byte *)(param_4 + 0x14);
              func_0x0c5964a8(param_2,0xc6b37e9);
              func_0x0c595e50(param_2,0xc6b37e9,7,param_4);
            }
            iVar4 = *(int *)(iVar2 + 0x10);
            if (*(short *)(iVar2 + 0x14) == 1) {
              iVar4 = 0x2cc69748;
            }
            else if (iVar4 == 0) goto SUB_0c597290;
            func_0x0c5963e8(iVar3,iVar4);
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            iVar2 = func_0x0c596000(iVar4,&uStack_2c);
            if ((iVar2 == 1) && ((uStack_28 & 0xffff) != 0)) {
              func_0x0c597708(iVar3,0x4000 / (uStack_28 & 0xffff));
            }
SUB_0c597290:
            func_0x0c596248(iVar3,0x40);
            (*(code *)0x1c02afdd)(iVar3,7,0xc,0);
            return;
          }
          uVar5 = 0x2ccceadc;
        }
      }
      goto LAB_0c6b3c08;
    }
    puVar1 = (undefined2 *)func_0x0c597628(param_4 + 4);
    param_3 = param_3 + -1;
  } while( true );
}


