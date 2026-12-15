// FUN_0c6e0c00 @ 0xc6e0c00  (thumb)

char * FUN_0c6e0c00(char *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_54 [68];
  
  if ((cRam20109710 != '\0') && (cRam20109712 == '\0')) {
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      uRam20109717 = 6;
      param_1 = param_3;
    }
    else {
      FUN_0c6e4758(param_3 + 1,*param_3,auStack_54,0x41);
      iVar1 = func_0x0c597140(auStack_54,0x2cc7076c);
      if (iVar1 == 0) {
        uRam20109717 = 4;
        param_1 = (char *)0x0;
      }
      else {
        iVar1 = FUN_0ca4eea8(auStack_54,0x2cc70858,0x18);
        if (iVar1 == 0) {
          uRam20109717 = 5;
          param_1 = (char *)0x0;
        }
        else {
          iVar1 = func_0x0c597140(auStack_54,0x2cc73160);
          if (iVar1 == 0) {
            uRam20109717 = 1;
            param_1 = (char *)0x0;
          }
          else {
            param_1 = (char *)func_0x0c597140(auStack_54,0x2cc73178);
            if ((((param_1 != (char *)0x0) &&
                 (param_1 = (char *)FUN_0ca4eea8(auStack_54,0x2cbd46e0,0x10), param_1 != (char *)0x0
                 )) && (param_1 = (char *)FUN_0ca4eea8(auStack_54,0x2cc73198,0x10),
                       param_1 != (char *)0x0)) &&
               (param_1 = (char *)FUN_0ca4eea8(auStack_54,0x2cc731ac,0x12), param_1 != (char *)0x0))
            {
              cRam20109712 = 0;
              uRam20109717 = 2;
              return param_1;
            }
            uRam20109717 = 2;
          }
        }
      }
      cRam20109712 = '\x01';
      if (cRam20109719 == '\x01') {
        FUN_0ca4ef40(6,0,0x2cc731c0,0x2cc6f468,0x2cdd3acc,uRam20109717);
        if ((uRam20109874 & 4) == 0) {
          if (iRam20109870 < 0) {
            pcVar2 = (char *)FUN_0ca67ffc(0x20109870);
            if (-1 < (int)pcVar2) {
              return pcVar2;
            }
            iVar1 = -(int)pcVar2;
          }
          else {
            if (iRam20109870 != 0x7fffffff) {
              ExclusiveAccess(0x20109870);
              iRam20109870 = iRam20109870 + 1;
              return (char *)0x0;
            }
            iVar1 = 0x4b;
          }
          piVar3 = (int *)FUN_0ca40254();
          *piVar3 = iVar1;
        }
        else {
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          puVar4 = (undefined4 *)FUN_0ca40254();
          *puVar4 = 0x16;
        }
        return (char *)0xffffffff;
      }
    }
  }
  return param_1;
}


