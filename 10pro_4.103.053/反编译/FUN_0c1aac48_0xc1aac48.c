// FUN_0c1aac48 @ 0xc1aac48  (thumb)

void FUN_0c1aac48(undefined4 param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar4;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  
code_r0x0c1aac48:
  if (*(int *)((int)param_2 + 8) != (int)param_2 + 0x10) {
    *(int **)(unaff_r7 + 4) = param_2;
    FUN_0c1a879c(param_2);
  }
  FUN_0c1aca54();
  piVar3 = (int *)*unaff_r10;
  goto FUN_0c1aaa9a;
  do {
    *unaff_r10 = (int)piVar3;
    switch(*(undefined1 *)(param_2 + 1)) {
    case 4:
      *(int **)(unaff_r7 + 4) = param_2;
      FUN_0c1b1828();
      FUN_0c1aca54();
      piVar3 = (int *)*unaff_r10;
    default:
FUN_0c1aaa9a:
      param_2 = piVar3;
      if (param_2 == (int *)0x0) {
        unaff_r10 = (int *)0x0;
LAB_0c1aab64:
        *(int **)(unaff_r8 + 0x5c) = unaff_r10;
        iVar4 = *(int *)(unaff_r5 + 0x10);
        cVar2 = *(char *)(iVar4 + 0x4d);
        while (cVar2 != '\b') {
          FUN_0c1a9b98();
          cVar2 = *(char *)(iVar4 + 0x4d);
        }
        FUN_0c1b0f5c();
        *(undefined4 *)(unaff_r4 + 0x14) = unaff_r6;
        return;
      }
      if (unaff_r9 != unaff_r10) goto LAB_0c1aab64;
      bVar1 = *(byte *)(*(int *)(unaff_r5 + 0x10) + 0x4c);
      piVar3 = (int *)*param_2;
      if ((*(byte *)((int)param_2 + 5) & (bVar1 ^ 0x18)) == 0) {
        *(byte *)((int)param_2 + 5) = bVar1 & 0x18 | *(byte *)((int)param_2 + 5) & 0xc0;
        unaff_r10 = param_2;
        break;
      }
      break;
    case 5:
      FUN_0c1b1de4();
      piVar3 = (int *)*unaff_r10;
      break;
    case 6:
      FUN_0c1aca54();
      piVar3 = (int *)*unaff_r10;
      break;
    case 7:
      FUN_0c1aca54();
      piVar3 = (int *)*unaff_r10;
      break;
    case 8:
      FUN_0c1b1260();
      piVar3 = (int *)*unaff_r10;
      break;
    case 9:
      goto code_r0x0c1aac48;
    case 10:
      FUN_0c1a8998();
      piVar3 = (int *)*unaff_r10;
      break;
    case 0x14:
      FUN_0c1aca54();
      piVar3 = (int *)*unaff_r10;
      break;
    case 0x26:
      FUN_0c1aca54();
      piVar3 = (int *)*unaff_r10;
      break;
    }
  } while( true );
}


