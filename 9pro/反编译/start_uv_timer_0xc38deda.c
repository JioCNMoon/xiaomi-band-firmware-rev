// start_uv_timer @ 0xc38deda  (thumb)

void start_uv_timer(int ****param_1,int *param_2)

{
  int ****ppppiVar1;
  int ****ppppiVar2;
  int ****ppppiVar3;
  int iVar4;
  int ***pppiVar5;
  int ****ppppiVar6;
  int ***pppiStack_24;
  int ***pppiStack_20;
  int iStack_1c;
  
  iStack_1c = 0;
  ppppiVar1 = (int ****)param_1[1];
  pppiStack_24 = (int ***)&pppiStack_24;
  pppiStack_20 = (int ***)&pppiStack_24;
  do {
    do {
      ppppiVar2 = ppppiVar1;
      if (param_1 == ppppiVar2) {
        func_0x0c19fa88();
        return;
      }
      ppppiVar1 = (int ****)ppppiVar2[1];
    } while (ppppiVar2[2] != (int ***)*param_2);
    for (; ppppiVar1 != param_1; ppppiVar1 = (int ****)ppppiVar1[1]) {
      if ((int ***)*param_2 != ppppiVar1[2]) {
        if (ppppiVar1 == ppppiVar2) goto LAB_0c38df52;
        break;
      }
    }
    iVar4 = 0;
    ppppiVar3 = (int ****)*ppppiVar1;
    for (ppppiVar6 = ppppiVar2; iVar4 = iVar4 + 1, ppppiVar3 != ppppiVar6;
        ppppiVar6 = (int ****)ppppiVar6[1]) {
    }
    param_1[2] = (int ***)((int)param_1[2] - iVar4);
    iStack_1c = iVar4 + iStack_1c;
    pppiVar5 = ppppiVar3[1];
    (*ppppiVar2)[1] = (int **)pppiVar5;
    *pppiVar5 = (int **)*ppppiVar2;
    pppiStack_24[1] = (int **)ppppiVar2;
    *ppppiVar2 = pppiStack_24;
    ppppiVar3[1] = (int ***)&pppiStack_24;
    pppiStack_24 = (int ***)ppppiVar3;
    if (ppppiVar1 != param_1) {
LAB_0c38df52:
      ppppiVar1 = (int ****)ppppiVar1[1];
    }
  } while( true );
}


