// FUN_0c375322 @ 0xc375322  (thumb)

uint FUN_0c375322(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  
  iVar6 = param_1[2];
  iVar4 = param_1[1] + 1;
  uVar5 = 1;
  do {
    if (iVar6 == iVar4 + -1) {
      if (*param_1 << 0x1f < 0) {
        uVar5 = (uVar5 ^ 1) & 0xff;
      }
      return uVar5;
    }
    switch(*(undefined1 *)(iVar4 + -1)) {
    case 1:
      func_0x0c4349c0(auStack_38,0,0x10);
      uVar3 = *(undefined4 *)(param_2 + 4);
      break;
    case 2:
      func_0x0c4349c0(auStack_38,0,0x10);
      iVar8 = *(int *)(param_2 + 8);
      goto code_r0x0c37538e;
    case 3:
      func_0x0c4349c0(auStack_38,0,0x10);
      iVar8 = *(int *)(param_2 + 0xc);
code_r0x0c37538e:
      auStack_38[0] = 2;
      fVar7 = (float)FUN_0c4882c0((float)(longlong)iVar8 / *(float *)(param_2 + 0x14));
      uVar9 = CONCAT44(uStack_30._4_4_,(int)fVar7);
      goto code_r0x0c3753a6;
    case 4:
      uVar9 = FUN_0c486004(*(undefined4 *)(param_2 + 8));
      uVar10 = FUN_0c486004(*(undefined4 *)(param_2 + 0xc));
      uVar9 = FUN_0c48632c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                           (int)((ulonglong)uVar10 >> 0x20));
      auStack_38[0] = 1;
      goto code_r0x0c3753a6;
    case 5:
      func_0x0c4349c0(auStack_38,0,0x10);
      uVar3 = *(undefined4 *)(param_2 + 0x10);
      break;
    default:
      uVar2 = 0;
      goto LAB_0c3753b0;
    }
    uVar9 = CONCAT44(uStack_30._4_4_,uVar3);
    auStack_38[0] = 2;
code_r0x0c3753a6:
    uStack_30 = uVar9;
    uVar2 = FUN_0c374c68(auStack_38,iVar4,iVar4 + 7);
LAB_0c3753b0:
    cVar1 = *(char *)(iVar4 + 0x17);
    if (cVar1 == '\x01') {
      if (uVar5 == 0) {
        uVar2 = 0;
      }
    }
    else if (cVar1 == '\x02') {
      if (uVar5 != 0) {
        uVar2 = uVar5;
      }
    }
    else if (cVar1 != '\0') {
      uVar2 = uVar5;
    }
    iVar4 = iVar4 + 0x20;
    uVar5 = uVar2;
  } while( true );
}


