// FUN_0c9481b0 @ 0xc9481b0  (thumb)

int FUN_0c9481b0(undefined4 param_1,byte param_2,undefined2 param_3,undefined4 *param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  uStack_1c = CONCAT22((ushort)param_2,0x10a0);
  sVar1 = FUN_0c94811c(param_1,&uStack_1c);
  iVar3 = (int)sVar1;
  if (iVar3 == 0) {
    uStack_1c = CONCAT22(param_3,0xca0);
    sVar1 = FUN_0c947afc(param_1,&uStack_1c);
    iVar3 = (int)sVar1;
    if (iVar3 == 0) {
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xe404a0);
      sVar1 = FUN_0c94811c(param_1,&uStack_1c);
      iVar3 = (int)sVar1;
      if (iVar3 == 0) {
        cVar2 = 'd';
        while( true ) {
          uStack_1c = CONCAT22(uStack_1c._2_2_,0x4a0);
          sVar1 = FUN_0c947cb0(param_1,&uStack_1c,&uStack_1c,1);
          cVar2 = cVar2 + -1;
          iVar3 = (int)sVar1;
          if (iVar3 != 0) break;
          if ((char)uStack_1c == '\0') {
            uStack_1c = CONCAT22(uStack_1c._2_2_,0x18a0);
            sVar1 = FUN_0c947cb0(param_1,&uStack_1c);
            iVar3 = (int)sVar1;
            if (iVar3 == 0) {
              *param_4 = uStack_1c;
            }
            break;
          }
          if (cVar2 == '\0') {
            return -1;
          }
        }
      }
    }
  }
  FUN_0ca4ef40(0x1104,0,0x2cce51e0,0x2ce0cd34,iVar3);
  return iVar3;
}


