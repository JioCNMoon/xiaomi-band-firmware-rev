// FUN_0c0ed9fc @ 0xc0ed9fc  (thumb)

int FUN_0c0ed9fc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r5;
  int iVar4;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar4 == 0) {
    FUN_0c124180(0x2cb25368,0x1ff,0);
LAB_0c0edaec:
    FUN_0c124180(0x2cb25368,0x201,unaff_r9);
    param_2 = unaff_r8;
    param_3 = unaff_r10;
LAB_0c0edaf8:
    FUN_0c124180(0x2cb25368,0x22c);
LAB_0c0edb02:
    if (*(code **)(*unaff_r9 + 0x18) == (code *)0x0) {
      iVar4 = -0x19;
    }
    else {
      iVar4 = (**(code **)(*unaff_r9 + 0x18))(unaff_r9,param_2,param_3);
    }
  }
  else {
    unaff_r9 = *(int **)(iVar4 + 0x80);
    if (unaff_r9 == (int *)0x0) goto LAB_0c0edaec;
    unaff_r5 = iVar4 + 0x6c;
    iVar1 = lv_cache_entry_dec_ref(unaff_r5);
    if (iVar1 < 0) {
      return iVar1;
    }
    switch(param_2) {
    case 0x201:
      if (*(char *)(iVar4 + 0x68) != '\0') {
        *(undefined1 *)(iVar4 + 0x68) = 0;
        (**(code **)(**(int **)(iVar4 + 0x80) + 4))();
        FUN_0c0e811c(0,iVar4);
      }
      pcVar3 = *(code **)*unaff_r9;
      if (pcVar3 == (code *)0x0) {
        FUN_0c124180(0x2cb25368,0x21e);
        goto code_r0x0c0eda86;
      }
LAB_0c0eda8e:
      iVar4 = (*pcVar3)(unaff_r9);
      goto LAB_0c0eda4a;
    case 0x202:
code_r0x0c0eda86:
      pcVar3 = *(code **)(*unaff_r9 + 4);
      if (pcVar3 != (code *)0x0) goto LAB_0c0eda8e;
      goto LAB_0c0edaf8;
    case 0x203:
      pcVar3 = *(code **)(*unaff_r9 + 0xc);
      if (pcVar3 != (code *)0x0) {
        if (param_3 != (undefined4 *)0x0) goto LAB_0c0eda9e;
LAB_0c0edad4:
        iVar4 = -0x16;
        goto LAB_0c0eda4a;
      }
      break;
    case 0x204:
      pcVar3 = *(code **)(*unaff_r9 + 0x10);
      if (pcVar3 != (code *)0x0) {
LAB_0c0eda9e:
        iVar4 = (*pcVar3)(unaff_r9,param_3);
        goto LAB_0c0eda4a;
      }
      break;
    case 0x205:
      if (*(code **)(*unaff_r9 + 0x14) != (code *)0x0) {
        if (param_3 != (undefined4 *)0x0) {
          uVar2 = (**(code **)(*unaff_r9 + 0x14))(unaff_r9,*param_3);
          iVar4 = 0;
          param_3[1] = uVar2;
          goto LAB_0c0eda4a;
        }
        goto LAB_0c0edad4;
      }
      break;
    case 0x206:
      if (*(code **)(*unaff_r9 + 8) != (code *)0x0) {
        iVar4 = (**(code **)(*unaff_r9 + 8))(unaff_r9);
        goto LAB_0c0eda4a;
      }
      break;
    default:
      goto LAB_0c0edb02;
    }
    iVar4 = -0x26;
  }
LAB_0c0eda4a:
  FUN_0c12697c(unaff_r5);
  return iVar4;
}


