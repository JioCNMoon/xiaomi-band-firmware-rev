// FUN_0c8c889a @ 0xc8c889a  (thumb)

int FUN_0c8c889a(char *param_1,int param_2)

{
  int iStack_18;
  char *pcStack_c;
  
  iStack_18 = param_2;
  pcStack_c = param_1;
  while ((*pcStack_c != '\0' && (iStack_18 != 0))) {
    pcStack_c = pcStack_c + 1;
    iStack_18 = iStack_18 + -1;
  }
  return (int)pcStack_c - (int)param_1;
}


