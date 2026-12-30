// FUN_0c2fe668 @ 0xc2fe668  (thumb)

bool FUN_0c2fe668(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  
  pcVar2 = (code *)**(undefined4 **)(param_1 + 0xb0);
  if (pcVar2 == (code *)0x0) {
    bVar3 = false;
  }
  else {
    iVar1 = (*pcVar2)(*(undefined4 **)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,1);
    bVar3 = iVar1 == 1;
  }
  return bVar3;
}


