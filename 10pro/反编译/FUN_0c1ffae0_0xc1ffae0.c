// FUN_0c1ffae0 @ 0xc1ffae0  (thumb)

int * FUN_0c1ffae0(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [36];
  undefined *puStack_1c;
  
  puStack_1c = &UNK_0c1ffb98;
  puVar2 = auStack_40;
  if (0x11 < param_4 + 0xb) {
    piVar1 = (int *)FUN_0c1d5704(param_3,param_1,10,0);
    return piVar1;
  }
  if (param_4 < 7) {
    switch(param_4) {
    case 0:
      FUN_0c12a8bc(puVar2,0x20,0x2cbbd668,param_3);
      uVar3 = func_0x0c4c85b0(puVar2);
      goto LAB_0c1ffb5a;
    case 1:
      if (param_3 == (int *)0x0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
      param_3 = (int *)FUN_0c1d4e28(param_1,uVar3,1);
      break;
    case 2:
      param_3 = (int *)FUN_0c1d4e28(param_1,1);
      break;
    case 3:
      param_3 = (int *)FUN_0c1d4e28(param_1,0x47,1);
      break;
    default:
      goto LAB_0c1ffb56;
    case 6:
      param_3 = (int *)0x0;
    }
  }
  else {
    switch(param_4) {
    case 0xfffffff8:
      param_3 = (int *)ActResBP(param_1,0x2cb3a900);
      break;
    case 0xfffffff9:
      *param_3 = *param_3 + 1;
      break;
    default:
LAB_0c1ffb56:
      uVar3 = 0x12;
      puVar2 = (undefined1 *)0x2cb3a8ec;
LAB_0c1ffb5a:
      piVar1 = (int *)FUN_0c1d4b50(param_1,puVar2,uVar3);
      return piVar1;
    case 0xfffffffe:
      uVar3 = 0x13;
      puVar2 = (undefined1 *)0x2cb3a42c;
      goto LAB_0c1ffb5a;
    case 0xffffffff:
      iVar4 = *param_3;
      *param_3 = iVar4 + 1;
      uVar6 = FUN_0c1c4db8(param_1,iVar4 + 1,param_3,param_4,0);
      iVar4 = (int)(uVar6 >> 0x20);
      piVar1 = (int *)uVar6;
      param_3 = piVar1;
      if (iVar4 != 6) {
        uVar7 = FUN_0c1bdc28(param_1,iVar4,piVar1,iVar4,0);
        param_3 = (int *)uVar7;
        if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar1,iVar4)
          ;
        }
      }
    }
  }
  return param_3;
}


