// FUN_0c77f04e @ 0xc77f04e  (thumb)

void FUN_0c77f04e(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  char cVar4;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined1 unaff_r8;
  
  do {
    cVar4 = *(char *)(unaff_r4 + 0x10);
    if ((*(char *)(unaff_r4 + 0xf) == '\x01') && (cVar4 == '\x01')) {
      cVar4 = '\x03';
      *(undefined1 *)(unaff_r4 + 0x10) = unaff_r8;
    }
    FUN_0c7808f4(unaff_r5,unaff_r4,cVar4,0x92);
    if (*(char *)(unaff_r4 + 0xf) == '\x04') {
      FUN_0c780874(unaff_r4,(short)unaff_r5[4],1);
      status_init(unaff_r4 + -8);
      unaff_r4 = *unaff_r5;
      if (unaff_r4 == 0) goto LAB_0c77f088;
    }
    else {
      status_init(unaff_r4 + -8);
      unaff_r4 = *unaff_r5;
      if (unaff_r4 == 0) {
        iVar3 = unaff_r5[2];
        do {
          if (iVar3 == 0) {
            if ((short)unaff_r5[4] != 0) {
              puVar2 = (undefined2 *)ctrl_data_init(4);
              iVar3 = unaff_r5[4];
              puVar2[1] = 0;
              *puVar2 = (short)iVar3;
              FUN_0c745bbc();
            }
            status_init(unaff_r5 + -2);
            puVar1 = *(undefined4 **)*unaff_r6;
            unaff_r5 = (int *)*puVar1;
            if (unaff_r5 == (int *)0x0) {
              reset_setting(puVar1 + 2);
              FUN_0c745ac4(3,0);
              status_init(*(undefined4 *)*unaff_r6);
              FUN_0c72b5c8();
              *unaff_r6 = 0;
              return;
            }
            FUN_0c72ad28(puVar1,unaff_r5);
            unaff_r4 = *unaff_r5;
            if (unaff_r4 != 0) break;
          }
          else {
            FUN_0c7800ec(unaff_r5);
          }
LAB_0c77f088:
          iVar3 = unaff_r5[2];
        } while( true );
      }
    }
    FUN_0c72ad28(unaff_r5,unaff_r4);
  } while( true );
}


