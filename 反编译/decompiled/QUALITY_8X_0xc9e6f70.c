/* QUALITY_8X @ 0xc9e6f70 */

int QUALITY_8X(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_224;
  undefined1 auStack_220 [528];
  
  func_0x0c60c668(param_1,auStack_220);
  uVar1 = func_0x0c60c50c(auStack_220,param_3);
  iVar2 = func_0x0ca00194(param_2,uVar1,param_3,&iStack_224);
  if (iVar2 != 0) {
    return 0;
  }
  func_0x0c60c5d8(auStack_220,iStack_224);
  if (iStack_224 != 0) {
    iStack_224 = 1;
  }
  return iStack_224;
}

