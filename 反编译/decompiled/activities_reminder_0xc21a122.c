/* activities_reminder @ 0xc21a122 */

undefined4 activities_reminder(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  
  do {
    param_2 = param_2 + 1;
    if (*param_2 == '\0') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = param_1;
      }
      return 1;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 == *param_2);
  return 0;
}

