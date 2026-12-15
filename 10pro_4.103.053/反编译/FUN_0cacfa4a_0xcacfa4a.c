// FUN_0cacfa4a @ 0xcacfa4a  (thumb)

void FUN_0cacfa4a(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = 0;
  do {
    fVar2 = (float)FUN_0caa3a48(-*param_1);
    iVar1 = iVar1 + 1;
    *param_1 = 1.0 / (fVar2 + 1.0);
    param_1 = param_1 + 1;
  } while (iVar1 != param_2);
  return;
}


