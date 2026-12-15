// FUN_0c4ce874 @ 0xc4ce874  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4ce874(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  int *piStack_24;
  
  if (0xb5 < (param_2 & 0xfff) - 1) {
code_r0x0c4ce88a:
    return 0;
  }
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  switch((param_2 << 0x10) >> 0x1c) {
  case 1:
  case 3:
    FUN_0c514cb4(&uStack_28,*param_3);
    break;
  default:
    goto code_r0x0c4ce88a;
  case 4:
    FUN_0c514c98(*param_3,&uStack_28);
    break;
  case 5:
    FUN_0c514d08(&uStack_28,*param_3);
    FUN_0c4f6a40(5,extraout_r1,*param_3,param_3[1]);
    break;
  case 6:
    FUN_0c514cec(&uStack_28,*param_3);
    break;
  case 8:
    FUN_0c4d4674();
    piVar1 = (int *)FUN_0c4ca50c();
    if (piVar1 == (int *)0x0) {
      iVar3 = (int)(uStack_28 & 0xffff) >> 0xc;
      uVar2 = 0;
      goto code_r0x0c4ce908;
    }
    uVar2 = FUN_0c4d4674(param_1);
    uVar5 = FUN_0c4fff88(uVar2,8,*param_3,param_3[1]);
    iVar3 = (**(code **)(*piVar1 + 0x1c))
                      (piVar1,param_2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_1,3,
                       &uStack_28);
    if (iVar3 == 0) {
      iVar3 = (int)(uStack_28 & 0xffff) >> 0xc;
      uVar2 = 0;
      goto code_r0x0c4ce908;
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x90);
  uStack_28 = CONCAT22(0xb7,(ushort)uStack_28 & 0xf000 | (ushort)(param_2 & 0xfff));
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = ps_record_2(0x10,1);
      *puVar4 = uVar2;
      puVar4[1] = 2;
      *(undefined2 *)(puVar4 + 2) = 0;
    }
    *(undefined4 **)(param_1 + 0x90) = puVar4;
  }
  uVar2 = 1;
  FUN_0c515368(puVar4,&uStack_28);
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x4000;
  iVar3 = (int)(uStack_28 & 0xffff) >> 0xc;
code_r0x0c4ce908:
  if ((iVar3 == 5) && (piStack_24 != (int *)0x0)) {
    if (*piStack_24 == 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
      FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar3 = *piStack_24 + -1;
    *piStack_24 = iVar3;
    if (iVar3 < 1) {
      FUN_0ca57f88();
    }
  }
  return uVar2;
}


