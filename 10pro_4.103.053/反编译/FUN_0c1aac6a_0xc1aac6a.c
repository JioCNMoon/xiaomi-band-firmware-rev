// FUN_0c1aac6a @ 0xc1aac6a  (thumb)

void FUN_0c1aac6a(void)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar5;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  
code_r0x0c1aac6a:
  FUN_0c1b1260();
  piVar4 = (int *)*unaff_r10;
  goto FUN_0c1aaa9a;
  do {
    *unaff_r10 = (int)piVar4;
    switch(*(undefined1 *)(piVar3 + 1)) {
    case 4:
      *(int **)(unaff_r7 + 4) = piVar3;
      FUN_0c1b1828();
      FUN_0c1aca54();
      piVar4 = (int *)*unaff_r10;
    default:
FUN_0c1aaa9a:
      piVar3 = piVar4;
      if (piVar3 == (int *)0x0) {
        unaff_r10 = (int *)0x0;
LAB_0c1aab64:
        *(int **)(unaff_r8 + 0x5c) = unaff_r10;
        iVar5 = *(int *)(unaff_r5 + 0x10);
        cVar2 = *(char *)(iVar5 + 0x4d);
        while (cVar2 != '\b') {
          FUN_0c1a9b98();
          cVar2 = *(char *)(iVar5 + 0x4d);
        }
        FUN_0c1b0f5c();
        *(undefined4 *)(unaff_r4 + 0x14) = unaff_r6;
        return;
      }
      if (unaff_r9 != unaff_r10) goto LAB_0c1aab64;
      bVar1 = *(byte *)(*(int *)(unaff_r5 + 0x10) + 0x4c);
      piVar4 = (int *)*piVar3;
      if ((*(byte *)((int)piVar3 + 5) & (bVar1 ^ 0x18)) == 0) {
        *(byte *)((int)piVar3 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar3 + 5) & 0xc0;
        unaff_r10 = piVar3;
        break;
      }
      break;
    case 5:
      FUN_0c1b1de4();
      piVar4 = (int *)*unaff_r10;
      break;
    case 6:
      FUN_0c1aca54();
      piVar4 = (int *)*unaff_r10;
      break;
    case 7:
      FUN_0c1aca54();
      piVar4 = (int *)*unaff_r10;
      break;
    case 8:
      goto code_r0x0c1aac6a;
    case 9:
      if ((int *)piVar3[2] != piVar3 + 4) {
        *(int **)(unaff_r7 + 4) = piVar3;
        FUN_0c1a879c(piVar3);
      }
      FUN_0c1aca54();
      piVar4 = (int *)*unaff_r10;
      break;
    case 10:
      FUN_0c1a8998();
      piVar4 = (int *)*unaff_r10;
      break;
    case 0x14:
      FUN_0c1aca54();
      piVar4 = (int *)*unaff_r10;
      break;
    case 0x26:
      FUN_0c1aca54();
      piVar4 = (int *)*unaff_r10;
      break;
    }
  } while( true );
}


