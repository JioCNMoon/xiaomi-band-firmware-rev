// FUN_0c9952c0 @ 0xc9952c0  (thumb)

int FUN_0c9952c0(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  iStack_24 = CONCAT31(iStack_24._1_3_,0xff);
  if (iRam200ec118 < 0) {
    iVar2 = FUN_0ca284b8(0x2cbd8340,0x403);
    if (-1 < iVar2) {
      iVar1 = FUN_0ca27b7c(iVar2,10,&iStack_24);
      iRam200ec118 = iVar2;
      goto joined_r0x0c99536a;
    }
  }
  else {
    iVar1 = FUN_0ca27b7c(iRam200ec118,10,&iStack_24);
joined_r0x0c99536a:
    if (-1 < iVar1) {
      if ((char)iStack_24 == '\x01') {
        if (0xa00 < param_3) {
          return -1;
        }
        auStack_28[0] = 0;
        if (*param_2 != 'Z') {
          iStack_24 = 0;
          FUN_0c991b08(&iStack_24);
          iVar2 = iRam2011e208;
          iRam2011e208 = iStack_24;
          if ((iStack_24 - iVar2 < 0) || (0x5db < iStack_24 - iVar2)) {
            cVar3 = '\x03';
            do {
              iVar2 = FUN_0ca2a76c(param_1,auStack_28,1);
              if (iVar2 == 0) break;
              FUN_0c991af0(10);
              cVar3 = cVar3 + -1;
            } while (cVar3 != '\0');
          }
        }
        goto LAB_0c995372;
      }
    }
  }
  if (0x200 < param_3) {
    return -1;
  }
LAB_0c995372:
  iVar2 = FUN_0ca2a76c(param_1,param_2,param_3);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return -iVar2;
}


